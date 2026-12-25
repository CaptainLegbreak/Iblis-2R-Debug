// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503AB20;
struct Object_14503AB20
{
    void* _unk0x00[5];
};

void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_000000014503CC70(void*, void*);   // 0x000000014503CC70
void* sub_000000014503D430(void*, void*, int, void*, unsigned char);   // 0x000000014503D430

// 0x000000014503AB20
void* sub_000000014503AB20(void* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = *pArg2;
    if (*pArg2 > 0x5265C00)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, nLocal1 / 0x5265C00), (void*)"d ");
        nLocal1 %= 0x5265C00;
    }
    if (*pArg2 > 0x36EE80)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, nLocal1 / 0x36EE80), (void*)"h ");
        nLocal1 %= 0x36EE80;
    }
    if (*pArg2 > 0xEA60)
    {
        sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, nLocal1 / 0xEA60), (void*)"m ");
        nLocal1 %= 0xEA60;
    }
    void* pLocal2 = sub_0000000145039AC0(sub_0000000140A1BFF0(pArg1, nLocal1 / 1000), (void*)".");
    int nLocal3 = nLocal1 % 1000;
    Object_14503AB20 tLocal4;
    void* pLocal5 = sub_000000014503D430(&tLocal4, &nLocal3, 0, (void*)3, 48);
    sub_0000000144B0BEA0(sub_000000014503CC70(pLocal2, pLocal5), 115);
    return pArg1;
}
