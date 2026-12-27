// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* StringLength(void*);   // 0x0000000143AB2ED0

// 0x00000001433B3E10
void* sub_00000001433B3E10(unsigned short* p)
{
    return *p ? StringLength(p) : nullptr;
}
