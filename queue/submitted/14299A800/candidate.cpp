// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0

// 0x000000014299A800
void* sub_000000014299A800(void* pArg1, int nArg2)
{
    float fLocal1 = 0.003921569f;
    sub_00000001403D46C0(pArg1, (float)(unsigned int)(nArg2 & 0xFF) * fLocal1, (float)((unsigned int)nArg2 >> 8 & 0xFF) * fLocal1, (float)((unsigned int)nArg2 >> 16 & 0xFF) * fLocal1, (float)((unsigned int)nArg2 >> 24 & 0xFF) * fLocal1);
    return pArg1;
}
