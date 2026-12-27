// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* _pmToString(unsigned short);   // 0x00000001433C7D80

// 0x00000001433C7880
void* sub_00000001433C7880(unsigned short vendorId)
{
    void* s = _pmToString(vendorId);
    return s ? s : (void*)"Unknown";
}
