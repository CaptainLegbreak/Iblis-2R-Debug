// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001439A22E0(float);   // 0x00000001439A22E0
bool sub_00000001439A23B0(float);   // 0x00000001439A23B0
bool sub_00000001439A2480(float);   // 0x00000001439A2480

// 0x00000001439A20D0
void* sub_00000001439A20D0(float fArg1)
{
    if (sub_00000001439A2480(fArg1) || sub_00000001439A23B0(fArg1))
        return nullptr;
    if (sub_00000001439A22E0(fArg1) || fArg1 > 4.2949673e+09f)
        return (void*)0xFFFFFFFF;
    return (void*)(long long)fArg1;
}
