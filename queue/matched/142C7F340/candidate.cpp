// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
unsigned short sub_0000000140875C10();   // 0x0000000140875C10
void* sub_0000000141028510(void*);   // 0x0000000141028510

// 0x0000000142C7F340
void* sub_0000000142C7F340(short* pArg1, void* pArg2)
{
    unsigned short nLocal1 = sub_0000000140875C10();
    float fLocal2 = -1.0f;
    for (int nLocal3 = 0; nLocal3 < 2; ++nLocal3)
    {
        float fLocal4 = 1.0f;
        float fLocal5 = *(float*)sub_00000001404ED230(&((int*)sub_0000000141028510(pArg2))[nLocal3], &fLocal2, &fLocal4);
        pArg1[nLocal3] = (short)(int)(fLocal5 * (float)(short)nLocal1);
    }
    return pArg1;
}
