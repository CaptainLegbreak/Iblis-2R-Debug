// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143194BC0;
struct Object_143194BC0_1;
struct Object_143194BC0_2;
struct Object_143194BC0_3;
struct Object_143194BC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143194BC0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_143194BC0_2
{
    long long _unk0x00[2];
};
struct Object_143194BC0_3
{
    void* _unk0x00[2];
};

bool sub_0000000141A42640(void*);   // 0x0000000141A42640
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000143189250();   // 0x0000000143189250
void* sub_0000000143194F30(void*, void*, void*, unsigned int, int, int);   // 0x0000000143194F30

// 0x0000000143194BC0
void sub_0000000143194BC0(Object_143194BC0_1* pArg1, void* pArg2, Object_143194BC0* pArg3)
{
    pArg3->n00 = pArg1->n10;
    void* pLocal1 = pArg1->p20;
    Object_143194BC0_3 tLocal2;
    *(Object_143194BC0_2*)(&pArg3->p08) = *(Object_143194BC0_2*)sub_0000000143194F30(pLocal1, &tLocal2, pArg2, pArg1->n18, pArg1->n14, pArg1->n08);
    unsigned char nLocal4;
    if (!sub_0000000141A42640(pArg3->p08))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000143189250(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_impl.h", (void*)"PopcornDrawPolicy::SimDataStream::MapAdditionalInput", 694, (void*)"Mem::IsAligned<0x10>(desc.m_Storage.m_RawDataPtr)", (void*)"Mem::IsAligned<0x10>(desc.m_Storage.m_RawDataPtr)", (void*)"Mem::IsAligned<0x10>(desc.m_Storage.m_RawDataPtr)"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
        {
            nLocal3 = 0;
        }
        nLocal4 = nLocal3;
        return;
    }
    nLocal4 = 1;
}
