#ifndef _FS_NTFS_H
#define _FS_NTFS_H

#include "io.h"
#include "nt_types.h"


// BIOS Parameter Block (BPB) for NTFS
#pragma pack(push, 1)
typedef struct _NTFS_VBR {
  UCHAR Jump[3];
  UCHAR OemId[8];
  USHORT BytesPerSector;
  UCHAR SectorsPerCluster;
  USHORT ReservedSectors;
  UCHAR Fats;
  USHORT RootEntries;
  USHORT Sectors;
  UCHAR Media;
  USHORT SectorsPerFat;
  USHORT SectorsPerTrack;
  USHORT Heads;
  ULONG HiddenSectors;
  ULONG LargeSectors;
  ULONG Reserved2;
  ULONGLONG TotalSectors;
  ULONGLONG MftLcn;
  ULONGLONG MftMirrLcn;
  UCHAR ClustersPerRecord;
  UCHAR Reserved3[3];
  UCHAR ClustersPerIndexBlock;
  UCHAR Reserved4[3];
  ULONGLONG SerialNumber;
  ULONG Checksum;
} NTFS_VBR, *PNTFS_VBR;

// MFT Record Header
#define NTFS_MFT_MAGIC 0x454C4946 // "FILE"

typedef struct _MFT_RECORD_HEADER {
  ULONG Magic; // "FILE"
  USHORT UpdateSequenceOffset;
  USHORT UpdateSequenceSize;
  ULONGLONG LogSequenceNumber;
  USHORT SequenceNumber;
  USHORT HardLinkCount;
  USHORT AttributeOffset;
  USHORT Flags; // 0x01 = In Use, 0x02 = Directory
  ULONG RealSize;
  ULONG AllocatedSize;
  ULONGLONG BaseRecord;
  USHORT NextAttributeId;
  USHORT Padding;
  ULONG MFTRecordNumber;
} MFT_RECORD_HEADER, *PMFT_RECORD_HEADER;
#pragma pack(pop)

void NtfsInitSystem(void);

#endif // _FS_NTFS_H
