// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140501950;
struct Object_140501950
{
    char _unk0x00[0x8];
};

bool sub_0000000140501350(unsigned char, void*, void*);   // 0x0000000140501350
void* sub_0000000140503160(void*);   // 0x0000000140503160

// 0x0000000140501950
void sub_0000000140501950(Object_140501950* pArg1, Object_140501950* pArg2, unsigned char nArg3)
{
    Object_140501950* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140501950* pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_0000000140503160(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140501350(nArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            *pLocal2 = *(Object_140501950*)sub_0000000140503160((char*)pLocal2 - 8);
            --pLocal2;
        }
        *pLocal2 = *(Object_140501950*)sub_0000000140503160(&pLocal3);
    }
}
