// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001406C7220(float);   // 0x00000001406C7220
bool sub_00000001406C7270(float);   // 0x00000001406C7270
float sub_00000001406C9900(float);   // 0x00000001406C9900
float sub_00000001406C9960();   // 0x00000001406C9960

// 0x00000001415777C0
float sub_00000001415777C0(void* pArg1, float fArg2)
{
    float fLocal1 = sub_00000001406C9900(fArg2);
    if (sub_00000001406C7270(fLocal1) || sub_00000001406C7220(fLocal1))
        return sub_00000001406C9960();
    return 6.0f * fLocal1;
}
