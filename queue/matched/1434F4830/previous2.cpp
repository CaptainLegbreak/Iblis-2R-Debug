// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1434EC3C0;
struct Object_1434F4830;
struct Object_1434F4830_1;
struct Object_1434F4830_2;
struct Object_1434F4830_3;
struct Object_1434F4830_4;
struct Object_1434F4830
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1434F4830_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_1434F4830_2
{
    long long _unk0x00[1];
};
struct Object_1434F4830_4
{
    char _unk0x00[56];
};
struct Object_1434F4830_3
{
    char _unk0x00[0x24];
    Object_1434F4830_4 a24[1];
};
struct Interface_1434F4830
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1434F4830_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_00000001434EB180(void*);   // 0x00000001434EB180
int sub_00000001434EB640(void*, char*, int, void**);   // 0x00000001434EB640
unsigned int sub_00000001434EC3C0(void*, Object_1434EC3C0*);   // 0x00000001434EC3C0
int sub_00000001434ED9E0(void*, void*, int, void*);   // 0x00000001434ED9E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001434EE010(void*, void*, int, void*, void*);   // 0x00000001434EE010
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001434F4830
int sub_00000001434F4830(void* archive, Object_1434F4830_3* pBlockTbl, unsigned int dwBlockTblEntries)
{
    int ret = 0;
    void* hfile;
    if (!sub_00000001434ED9E0(archive, (void*)"(attributes)", 0, &hfile))
    {
        return !sub_00000001434EB640(archive, (char*)"(attributes)", 0, 0);
    }
    unsigned int len = sub_00000001434EC3C0(hfile, 0);
    if ((unsigned long long)len > (unsigned long long)(dwBlockTblEntries * 512) + 8)
    {
        return 0;
    }
    void* pLocal4 = bc::AllocatorInstance();
    void* pBuf = ((Interface_1434F4830*)pLocal4)->vf1((unsigned long long)len, 16);
    if (sub_00000001434EE010(hfile, pBuf, len, 0, 0))
    {
        int headerSize = 8;
        unsigned int expect;
        if (len >= (expect = 8))
        {
            Object_1434F4830* p = (Object_1434F4830*)pBuf;
            int attrib = p->n04;
            p = (Object_1434F4830*)(&((char*)p)[expect]);
            unsigned int perBlockExpect = 0;
            if (attrib & 1)
            {
                perBlockExpect = (unsigned int)((unsigned long long)perBlockExpect + 4);
            }
            if (attrib & 2)
            {
                perBlockExpect = (unsigned int)((unsigned long long)perBlockExpect + 8);
            }
            if (attrib & 4)
            {
                perBlockExpect = (unsigned int)((unsigned long long)perBlockExpect + 16);
            }
            if (len == (expect += dwBlockTblEntries * perBlockExpect))
            {
                ret = 1;
            }
            else
            {
                if (len > expect && attrib & 0xFFFFFFF8)
                {
                    ret = 1;
                }
                else
                {
                    if (len < expect && !(attrib & 0xFFFFFFF8) && !((len - 8) % perBlockExpect))
                    {
                        dwBlockTblEntries = (len - 8) / perBlockExpect;
                        ret = 1;
                    }
                }
            }
            if (ret)
            {
                if (attrib & 1)
                {
                    unsigned int nLocal11 = 0;
                    for (; nLocal11 < dwBlockTblEntries; ++nLocal11, p = (Object_1434F4830*)(&p->n04))
                    {
                        ((Object_1434F4830_1*)pBlockTbl)[nLocal11].n20 = p->n00;
                    }
                }
                if (attrib & 2)
                {
                    unsigned int nLocal12 = 0;
                    for (; nLocal12 < dwBlockTblEntries; ++nLocal12, p = (Object_1434F4830*)(&p->n08))
                    {
                        *(Object_1434F4830_2*)&((Object_1434F4830_1*)pBlockTbl)[nLocal12].p18 = *(Object_1434F4830_2*)&*(long long*)((char*)p + 0);
                    }
                }
                if (attrib & 4)
                {
                    unsigned int nLocal13 = 0;
                    for (; nLocal13 < dwBlockTblEntries; ++nLocal13, p = (Object_1434F4830*)(&p->n10))
                    {
                        sub_000000014350A390(&pBlockTbl->a24[nLocal13], p);
                    }
                }
            }
        }
    }
    void* pLocal14 = bc::AllocatorInstance();
    ((Interface_1434F4830_1*)pLocal14)->vf4(pBuf);
    sub_00000001434EB180(hfile);
    return ret;
}
