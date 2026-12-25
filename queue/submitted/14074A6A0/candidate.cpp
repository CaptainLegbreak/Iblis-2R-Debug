// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140450FA0;
struct Object_140450FA0_1;
struct Object_14074A6A0;
struct Object_14074A6A0_1;
struct Object_14074A6A0
{
    unsigned char n00;                  // 0x00
};
struct Object_14074A6A0_1
{
    char _unk0x00[8];
};

void* sub_0000000140444380(void*, void*);   // 0x0000000140444380
void sub_0000000140446210(void*);   // 0x0000000140446210
void sub_0000000140450FA0(Object_140450FA0*, Object_140450FA0_1*);   // 0x0000000140450FA0
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0

// 0x000000014074A6A0
void* sub_000000014074A6A0(void* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_14074A6A0*)sub_00000001404D39D0(pArg2))->n00;
    Object_14074A6A0_1 tLocal3;
    void* pLocal2 = sub_0000000140444380(&tLocal3, &nLocal1);
    sub_0000000140450FA0((Object_140450FA0*)pLocal2, (Object_140450FA0_1*)pArg1);
    sub_0000000140446210(&tLocal3);
    return pArg1;
}
