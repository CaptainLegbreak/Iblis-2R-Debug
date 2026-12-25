// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448319C0;
struct Object_144831920;
struct Object_144831920
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void* sub_0000000143D3A4D0(void*);   // 0x0000000143D3A4D0
void* sub_00000001448319C0(Object_1448319C0*, void*, void*);   // 0x00000001448319C0
void* sub_0000000144835920(void*);   // 0x0000000144835920
void* sub_0000000144835990(void*);   // 0x0000000144835990
void sub_0000000144BFB950(void*, void*);   // 0x0000000144BFB950

// 0x0000000144831920
void* sub_0000000144831920(Object_144831920* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144835990(pArg4);
    void* pLocal2 = sub_0000000143D3A4D0(pArg3);
    sub_00000001448319C0((Object_1448319C0*)pArg1, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n40;
    sub_0000000144BFB950(pLocal3, sub_0000000144835920(pArg2));
    return pArg1;
}
