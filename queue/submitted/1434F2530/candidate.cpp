// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
// iblis: eh:sc
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_1434F1F30;
struct Object_1434F1F30_1;
struct Object_1434F20F0_1;
struct Object_14350F9A0;
struct sub_000000014033A950_Object;
struct Object_1434F2530;
struct FILEREC;
struct Object_1434F2530_2;
struct Object_1434F2530_3;
struct Object_1434F2530_4;
struct Object_1434F2530
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x103];
    void* p128;                             // 0x128
    char _unk0x130[0x164];
    unsigned int n294;                      // 0x294
    char _unk0x298[0x10];
    int n2A8;                               // 0x2A8
    char _unk0x2AC[0x4];
    void* p2B0;                             // 0x2B0
};
struct FILEREC
{
    char _unk0x00[0x130];
    Object_1434F2530* archive;              // 0x130
    void* p138;                             // 0x138
    int n140;                               // 0x140
    unsigned int n144;                      // 0x144
    int n148;                               // 0x148
    char _unk0x14C[0x2C];
    int key;                                // 0x178
    char _unk0x17C[0x8];
    unsigned int sectors;                   // 0x184
    void* sectoroffsettable;                // 0x188
    int sectoroffsettablevalid;             // 0x190
    char _unk0x194[0x18];
    int crcavail;                           // 0x1AC
    int crcmode;                            // 0x1B0
};
struct Object_1434F2530_2
{
    unsigned int n00;                       // 0x00
};
struct Object_1434F2530_3
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
};
struct Object_1434F2530_4
{
    char _unk0x00[0x294];
    int n294;                               // 0x294
};
struct Interface_1434F2530
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1434F2530_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1434F2530_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F2530_8
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_00000001434F1E40(int*, int, int);   // 0x00000001434F1E40
int sub_00000001434F1F30(void*, Object_1434F1F30_1*, void*, void*, unsigned int, Object_1434F1F30*, void*);   // 0x00000001434F1F30
int sub_00000001434F20F0(long long, void*, void*, unsigned int, Object_1434F20F0_1*);   // 0x00000001434F20F0
int sub_00000001434F2470(void*, void*, int);   // 0x00000001434F2470
int SCompCompress(void*, Object_14350F9A0*, long long, unsigned int, void*);   // 0x000000014350F9A0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
void SErrSetLastError(unsigned long);   // 0x00000001437D6850
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Lock_1434F2530
{
    Lock_1434F2530(void*);                  // 0x0000000140339D20
    ~Lock_1434F2530();                      // 0x000000014033A950
    void* p;
};
// 0x00000001434F2530
int sub_00000001434F2530(FILEREC* pArg1, unsigned int nArg2, void* pArg3, unsigned int nArg4, Object_1434F2530_2* lpbytesread, int rawdisk)
{
    int intrn_valresult = 0;
    while (true)
    {
        if (nArg2 & pArg1->archive->n294 - 1)
        {
#line 1556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_FAIL("(location & (file->archive->sectorsize - 1)) == 0");
            break;
        }
        intrn_valresult = 1;
        break;
    }
    if (!intrn_valresult)
    {
        SErrSetLastError(87);
        return 1;
    }
    lpbytesread->n00 = 0;
    if (!nArg4)
    {
        return 0;
    }
    int singleSectorFile = (pArg1->n148 & 0x1000000) != 0;
    int compressedFile = (pArg1->n148 & 0xFF00) != 0;
    if (compressedFile && !singleSectorFile && !pArg1->sectoroffsettablevalid)
    {
        int nLocal4 = 0;
        {
        Lock_1434F2530 lock(&pArg1->archive->n18);
        void* pLocal6 = pArg1->archive->p2B0;
                pArg1->sectoroffsettable = ((Interface_1434F2530*)bc::AllocatorInstance())->vf1((void*)((unsigned long long)(pArg1->sectors + 1) << 2), 16);
        if (!sub_00000001434F1F30(pArg1->p138, (Object_1434F1F30_1*)(&pLocal6), pArg1->archive->p128, pArg1->sectoroffsettable, (unsigned int)((unsigned long long)(pArg1->sectors + 1) << 2), (Object_1434F1F30*)(&nLocal4), &pArg1->archive->n24))
        {
            return 2;
        }
        pArg1->archive->p2B0 = pLocal6;
        }
        if (pArg1->n148 & 0x10000)
        {
            sub_00000001434F1E40((int*)pArg1->sectoroffsettable, nLocal4, pArg1->key + 0xFFFFFFFF);
        }
        unsigned int loop = 0;
        for (; loop < pArg1->sectors; ++loop)
        {
            if ((unsigned int)((int*)pArg1->sectoroffsettable)[loop] > (unsigned int)((int*)pArg1->sectoroffsettable)[loop + 1])
            {
                return !(pArg1->archive->n2A8 & 0x20000) ? 9 : 0;
            }
        }
        pArg1->sectoroffsettablevalid = 1;
    }
    unsigned int disklocation = nArg2;
    unsigned int diskbytes = nArg4;
    if (pArg1->sectoroffsettablevalid)
    {
        Object_1434F2530_3* pLocal12 = (Object_1434F2530_3*)pArg1->archive;
        disklocation = ((int*)pArg1->sectoroffsettable)[nArg2 / (unsigned int)pLocal12->n294];
        diskbytes = ((int*)pArg1->sectoroffsettable)[(nArg2 + nArg4) / pArg1->archive->n294] - disklocation;
    }
    else
    {
        if (singleSectorFile)
        {
#line 1619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
            D2_ASSERT_TEXT(!nArg2 && nArg4 == pArg1->n144, "location == 0 && bytes == file->block.sizefile");
            diskbytes = pArg1->n140;
        }
    }
    void* pLocal13 = pArg3;
    if (compressedFile && (pLocal13 = ((Interface_1434F2530_1*)bc::AllocatorInstance())->vf1((void*)((unsigned long long)diskbytes + 4), 16), !pLocal13))
    {
        return 3;
    }
    unsigned int diskbytesread = 0;
    {
    Lock_1434F2530 lock(&pArg1->archive->n18);
    void* pLocal17 = pArg1->archive->p2B0;
    if (rawdisk)
    {
        if (!sub_00000001434F20F0((long long)((char*)pArg1->p138 + disklocation), &pArg1->archive->n24, pLocal13, diskbytes, (Object_1434F20F0_1*)(&diskbytesread)))
        {
            if (pLocal13 != pArg3)
            {
                                ((Interface_1434F2530_2*)bc::AllocatorInstance())->vf4(pLocal13);
            }
            return 4;
        }
    }
    else
    {
        if (!sub_00000001434F1F30((char*)pArg1->p138 + disklocation, (Object_1434F1F30_1*)(&pLocal17), pArg1->archive->p128, pLocal13, diskbytes, (Object_1434F1F30*)(&diskbytesread), &pArg1->archive->n24))
        {
            if (pLocal13 != pArg3)
            {
                                ((Interface_1434F2530_3*)bc::AllocatorInstance())->vf4(pLocal13);
            }
            return 5;
        }
    }
    pArg1->archive->p2B0 = pLocal17;
    }
    unsigned int nLocal22 = nArg4;
    if (diskbytesread < diskbytes)
    {
        if (pArg1->sectoroffsettablevalid)
        {
            nLocal22 = 0;
            Object_1434F2530_4* pLocal23 = (Object_1434F2530_4*)pArg1->archive;
            unsigned int checksector = nArg2 / (unsigned int)pLocal23->n294 + 1;
            while (checksector <= pArg1->sectors && diskbytesread >= ((int*)pArg1->sectoroffsettable)[checksector] - disklocation)
            {
                ++checksector;
                nLocal22 += pArg1->archive->n294;
            }
        }
        else
        {
            if (singleSectorFile)
            {
                if (pLocal13 != pArg3)
                {
                                        ((Interface_1434F2530_4*)bc::AllocatorInstance())->vf4(pLocal13);
                }
                return 6;
            }
            else
            {
                nLocal22 = diskbytesread;
            }
        }
    }
    unsigned int sectorSize = pArg1->archive->n294;
    unsigned int firstSector = nArg2 / sectorSize;
    int numSectors = (nLocal22 + sectorSize - 1) / sectorSize;
    if (singleSectorFile)
    {
        numSectors = 1;
        sectorSize = pArg1->n140;
    }
    if (pArg1->n148 & 0x10000)
    {
        unsigned int offset = 0;
        unsigned int nLocal30 = firstSector;
        int nLocal31 = numSectors;
        int nLocal32;
        while (nLocal30 < pArg1->sectors && (nLocal32 = nLocal31, --nLocal31, nLocal32))
        {
            unsigned int processbytes;
            if (pArg1->sectoroffsettablevalid)
            {
                processbytes = ((int*)pArg1->sectoroffsettable)[nLocal30 + 1] - ((int*)pArg1->sectoroffsettable)[nLocal30];
            }
            else
            {
                if (singleSectorFile)
                {
                    processbytes = sectorSize;
                }
                else
                {
                    processbytes = pArg1->archive->n294 < nLocal22 - offset ? pArg1->archive->n294 : nLocal22 - offset;
                    if (nLocal30 == pArg1->sectors - 1 && pArg1->n144 & pArg1->archive->n294 - 1)
                    {
                        processbytes = processbytes < (pArg1->n144 & pArg1->archive->n294 - 1) ? processbytes : pArg1->n144 & pArg1->archive->n294 - 1;
                    }
                }
            }
            sub_00000001434F1E40((int*)(&((char*)pLocal13)[offset]), processbytes & 0xFFFFFFFC, pArg1->key + nLocal30);
            ++nLocal30;
            offset += processbytes;
        }
    }
    if (compressedFile)
    {
        unsigned int destoffset = 0;
        unsigned int sourceoffset = 0;
        unsigned int nLocal36 = firstSector;
        int nLocal37 = numSectors;
        int nLocal38;
        while (nLocal36 < pArg1->sectors && (nLocal38 = nLocal37, --nLocal37, nLocal38))
        {
            unsigned int sourcebytes;
            unsigned int targetbytes;
            if (pArg1->sectoroffsettablevalid)
            {
                sourcebytes = ((int*)pArg1->sectoroffsettable)[nLocal36 + 1] - ((int*)pArg1->sectoroffsettable)[nLocal36];
                targetbytes = nLocal36 == pArg1->sectors - 1 ? (pArg1->n144 && !(pArg1->n144 & pArg1->archive->n294 - 1) ? pArg1->archive->n294 : pArg1->n144 & pArg1->archive->n294 - 1) : pArg1->archive->n294;
            }
            else
            {
#line 1769 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                D2_ASSERT_TEXT(singleSectorFile, "singleSectorFile");
                sourcebytes = diskbytesread;
                targetbytes = pArg1->n144;
            }
            if (targetbytes > sourcebytes)
            {
                switch (pArg1->n148 & 0xFF00)
                {
                default:
                {
                    if (pLocal13 != pArg3)
                    {
                                                ((Interface_1434F2530_5*)bc::AllocatorInstance())->vf4(pLocal13);
                    }
                    return 7;
                }
                case 256:
                {
                    if (!sub_00000001434F2470(&((char*)pArg3)[destoffset], &((char*)pLocal13)[sourceoffset], sourcebytes))
                    {
#line 1788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                        D2_ASSERT_TEXT(pLocal13 != pArg3, "diskbuffer != buffer");
                                                ((Interface_1434F2530_6*)bc::AllocatorInstance())->vf4(pLocal13);
                        return 8;
                    }
                    break;
                }
                case 512:
                {
                    unsigned int destsize = targetbytes;
                        unsigned char comptype;
                    if (pArg1->crcavail && pArg1->crcmode != 1 && (comptype = ((unsigned char*)pLocal13)[sourceoffset], comptype & 192))
                    {
                        pArg1->crcmode = 1;
                    }
                    if (!SCompCompress(&((char*)pArg3)[destoffset], (Object_14350F9A0*)(&destsize), (long long)(&((char*)pLocal13)[sourceoffset]), sourcebytes, &pArg1->archive->n24))
                    {
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
                        D2_ASSERT_TEXT(pLocal13 != pArg3, "diskbuffer != buffer");
                                                ((Interface_1434F2530_7*)bc::AllocatorInstance())->vf4(pLocal13);
                        return 8;
                    }
                }
                }
            }
            else
            {
                if (pLocal13 != pArg3)
                {
                    memcpy(&((char*)pArg3)[destoffset], &((char*)pLocal13)[sourceoffset], (unsigned long long)targetbytes);
                }
            }
            destoffset += targetbytes;
            sourceoffset += sourcebytes;
            ++nLocal36;
        }
    }
    if (pLocal13 != pArg3)
    {
                ((Interface_1434F2530_8*)bc::AllocatorInstance())->vf4(pLocal13);
    }
    lpbytesread->n00 = nLocal22;
    return 0;
}
