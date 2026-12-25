// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000141A373A0(void*);   // 0x0000000141A373A0
void* sub_0000000141A373C0(void*);   // 0x0000000141A373C0
void* sub_0000000141A373E0(void*);   // 0x0000000141A373E0

// 0x0000000142DA4CF0
int sub_0000000142DA4CF0(void* pArg1)
{
    int nLocal1 = (int)(*(float*)sub_0000000141A373A0(pArg1) * 255.0f) << 16;
    int nLocal2 = nLocal1 | (int)(*(float*)sub_0000000141A373C0(pArg1) * 255.0f) << 8;
    return nLocal2 | (int)(*(float*)sub_0000000141A373E0(pArg1) * 255.0f);
}
