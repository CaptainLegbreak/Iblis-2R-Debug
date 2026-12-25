// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436FBD20;
struct Object_1436FBD20
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void* sub_00000001436EAE50(void*, void*);   // 0x00000001436EAE50
void* sub_00000001436EB750(void*, void*);   // 0x00000001436EB750
void* sub_00000001436EB970(void*, void*);   // 0x00000001436EB970
void sub_00000001436EBBE0(void*);   // 0x00000001436EBBE0

// 0x00000001436FBD20
void* sub_00000001436FBD20(Object_1436FBD20* pArg1, long long nArg2, void* pArg3)
{
    sub_00000001436EB750(pArg1, pArg3);
    sub_00000001436EBBE0(pArg1);
    short* pLocal1 = (short*)sub_00000001436EB970(pArg1, (void*)nArg2);
    sub_00000001436EAE50(pLocal1, &pLocal1[nArg2]);
    pArg1->n08 = nArg2;
    return pArg1;
}
