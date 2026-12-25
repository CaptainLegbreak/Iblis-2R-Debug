// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001406C7220(float);   // 0x00000001406C7220
bool sub_00000001406C7270(float);   // 0x00000001406C7270
float sub_00000001406C9900(float);   // 0x00000001406C9900
float sub_00000001406C9960();   // 0x00000001406C9960

// 0x00000001406C8040
float sub_00000001406C8040(void* pArg1, unsigned char nArg2)
{
    float fLocal1 = (float)nArg2 / 255.0f;
    float fLocal2 = sub_00000001406C9900(fLocal1);
    if (sub_00000001406C7270(fLocal2) || sub_00000001406C7220(fLocal2))
        return sub_00000001406C9960();
    return 6.0f * fLocal2;
}
