// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000144020130
bool sub_0000000144020130(void* pArg1, char* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (pArg2 && pArg3 > nullptr)
    {
        void* pLocal2 = sub_000000014082CE60(pArg1, (void*)"SearchInput");
        if (pLocal2)
            sub_0000000143776A30(pArg2, pArg3, sub_000000014033DC20(sub_00000001408F4AF0(pLocal2)));
        else
            sub_00000001403361E0(pArg2, pArg3);
        bLocal1 = pArg2[0] != 0;
    }
    return bLocal1;
}
