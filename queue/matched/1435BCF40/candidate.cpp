// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435BCF40;
struct Object_1435BCF40_1;
struct Object_1435BCF40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_1435BCF40_1
{
    void* _unk0x00[5];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435C16C0(void*);   // 0x00000001435C16C0
void* sub_00000001435C3B40(void*, void*);   // 0x00000001435C3B40
void sub_00000001435C94B0(void*, int);   // 0x00000001435C94B0

// 0x00000001435BCF40
void* sub_00000001435BCF40(Object_1435BCF40* pArg1, void* pArg2)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_00000001435C94B0(pArg1, pArg1->n10 + 1);
    }
    void* pLocal2 = sub_0000000140335550((void*)40, (Object_1435BCF40_1*)pArg1->p08 + pArg1->n10);
    void* pLocal1 = sub_00000001435C3B40(pLocal2, sub_00000001435C16C0(pArg2));
    ++pArg1->n10;
    return pLocal1;
}
