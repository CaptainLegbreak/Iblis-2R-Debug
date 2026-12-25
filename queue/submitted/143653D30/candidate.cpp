// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653D30;
struct Object_143654040;
struct Object_143653D30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_143654040
{
    void* _unk0x00[4];
};

void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0
void* sub_0000000143654040(Object_143654040*, void*, void*, void*);   // 0x0000000143654040
void* sub_0000000143654320(void*, void*);   // 0x0000000143654320
void* sub_0000000143654380(void*, void*);   // 0x0000000143654380
void sub_00000001436544D0(void*);   // 0x00000001436544D0
bool sub_00000001436548D0(void*);   // 0x00000001436548D0

// 0x0000000143653D30
void* sub_0000000143653D30(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143654040 tLocal1;
    sub_0000000143654380(&tLocal1, pArg2);
    if (sub_00000001436548D0(pArg3))
    {
        sub_0000000143654320(pArg1, &tLocal1);
        sub_00000001436544D0(&tLocal1);
        return pArg1;
    }
    Object_143653D30* pLocal2 = (Object_143653D30*)sub_0000000143636CD0(pArg3);
    int nLocal3 = pLocal2->n00 + pLocal2->n04;
    ++pLocal2;
    while ((void*)pLocal2 != (void*)sub_0000000143636DB0(pArg3))
    {
        unsigned int nLocal4 = pLocal2->n00 - nLocal3;
        if (nLocal4 > 0)
            sub_0000000143654040(&tLocal1, &nLocal3, &nLocal4, &pLocal2);
        nLocal3 = pLocal2->n00 + pLocal2->n04;
        ++pLocal2;
    }
    sub_0000000143654320(pArg1, &tLocal1);
    sub_00000001436544D0(&tLocal1);
    return pArg1;
}
