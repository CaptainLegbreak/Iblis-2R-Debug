// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001430AC160(void*, void*, void*);   // 0x00000001430AC160

// 0x00000001433C9C80
void* sub_00000001433C9C80(float fArg1, void* pArg2)
{
    if (fArg1 == -0.0f)
        fArg1 = 0.0f;
    return sub_00000001430AC160(&fArg1, (void*)4, pArg2);
}
