// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448319C0;
struct Object_1448319C0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000143D3A4D0(void*);   // 0x0000000143D3A4D0
void sub_0000000144832340(void*, void*);   // 0x0000000144832340
void* sub_0000000144835990(void*);   // 0x0000000144835990
void sub_0000000144837520(void*, void*);   // 0x0000000144837520

// 0x00000001448319C0
void* sub_00000001448319C0(Object_1448319C0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144832340(pArg1, sub_0000000144835990(pArg3));
    void* pLocal1 = &pArg1->n28;
    sub_0000000144837520(pLocal1, sub_0000000143D3A4D0(pArg2));
    return pArg1;
}
