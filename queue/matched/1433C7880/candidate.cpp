// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433C7D80(unsigned short);   // 0x00000001433C7D80

// 0x00000001433C7880
void* sub_00000001433C7880(unsigned short vendorId)
{
    void* s = sub_00000001433C7D80(vendorId);
    return s ? s : (void*)"Unknown";
}
