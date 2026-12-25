// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404E5FA0(int);   // 0x00000001404E5FA0
void* sub_00000001404E5FC0(int);   // 0x00000001404E5FC0
void* sub_00000001404E5FE0(int);   // 0x00000001404E5FE0

// 0x00000001404E60B0
void* sub_00000001404E60B0(int nArg1, int nArg2)
{
    void* pLocal1 = nullptr;
    switch (nArg1)
    {
    case 2:
        pLocal1 = sub_00000001404E5FE0(nArg2);
        break;
    case 1:
        pLocal1 = sub_00000001404E5FC0(nArg2);
        break;
    case 0:
        pLocal1 = sub_00000001404E5FA0(nArg2);
    }
    return pLocal1;
}
