// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_00000001406927F0(int);   // 0x00000001406927F0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140ADD870(void*, unsigned short);   // 0x0000000140ADD870
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140614B00
void sub_0000000140614B00(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg2)
        return;
    int nLocal1 = (unsigned int)nArg4 >> 16 & 0xFFFF;
    switch (nLocal1)
    {
    case 367:
        if (MonsterUniqueTestFlag(pArg2, 512))
            sub_0000000140ADD870(pArg2, sub_00000001406927F0(nArg6));
    }
}
