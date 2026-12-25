// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE4AE0;
struct Object_142EE4AE0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

void* sub_0000000140538FE0(void*, void*);   // 0x0000000140538FE0
void* sub_0000000142DDB750(void*, void*);   // 0x0000000142DDB750
void sub_0000000142E663B0(void*);   // 0x0000000142E663B0
void* sub_0000000142EEFF20(void*, void*);   // 0x0000000142EEFF20

// 0x0000000142EE4AE0
void* sub_0000000142EE4AE0(Object_142EE4AE0* pArg1, long long nArg2, void* pArg3)
{
    sub_0000000142DDB750(pArg1, pArg3);
    sub_0000000142E663B0(pArg1);
    int* pLocal1 = (int*)sub_0000000142EEFF20(pArg1, (void*)nArg2);
    sub_0000000140538FE0(pLocal1, &pLocal1[nArg2]);
    pArg1->n08 = nArg2;
    return pArg1;
}
