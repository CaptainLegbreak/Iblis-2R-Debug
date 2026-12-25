// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000141119BC0(void*);   // 0x0000000141119BC0
bool sub_000000014119DB00(void*, void*);   // 0x000000014119DB00
void sub_000000014139A230(void*, void*, void*);   // 0x000000014139A230
void* sub_00000001413ADB10(void*);   // 0x00000001413ADB10

// 0x000000014139B5D0
void sub_000000014139B5D0(void** pArg1, int nArg2, void** pArg3)
{
    if (*pArg3 && sub_000000014119DB00(sub_0000000141119BC0(*pArg3), nullptr))
    {
        void* pLocal1 = *pArg1;
        void* pLocal2 = sub_000000014033DC20(sub_00000001413ADB10(sub_000000014110FCC0(sub_0000000141119BC0(*pArg3))));
        sub_000000014139A230(pLocal1, (void*)"ModelAsset", pLocal2);
    }
}
