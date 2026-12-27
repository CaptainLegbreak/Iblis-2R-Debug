// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001433C7D80
void* sub_00000001433C7D80(unsigned short vendorId)
{
    switch (vendorId)
    {
    case 4098:
        return (void*)"AMD";
    case 4203:
        return (void*)"Apple";
    case 5140:
        return (void*)"Microsoft";
    case 4318:
        return (void*)"NVidia";
    case 17233:
        return (void*)"Qualcomm";
    case 32902:
        return (void*)"Intel";
    }
    return nullptr;
}
