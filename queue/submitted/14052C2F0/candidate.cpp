// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052C2F0;
struct Object_14052C2F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140528D90(void*, void*);   // 0x0000000140528D90
void* sub_000000014052D830(void*);   // 0x000000014052D830
void* sub_0000000140533420(void*);   // 0x0000000140533420

// 0x000000014052C2F0
void sub_000000014052C2F0(Object_14052C2F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)32, pArg2);
    void* pLocal2 = sub_000000014052D830(sub_0000000140533420(&pArg1->n08));
    sub_0000000140528D90(pLocal1, pLocal2);
}
