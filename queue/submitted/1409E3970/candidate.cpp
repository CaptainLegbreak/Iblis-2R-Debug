// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E3970;
struct Object_1409E3970
{
    char _unk0x00[0x8];
};

bool sub_00000001409E3420(unsigned char, void*, void*);   // 0x00000001409E3420
void* sub_00000001409E4460(void*);   // 0x00000001409E4460
void* sub_00000001409E4A10(void*, void*);   // 0x00000001409E4A10

// 0x00000001409E3970
void sub_00000001409E3970(Object_1409E3970* pArg1, Object_1409E3970* pArg2, unsigned char nArg3)
{
    Object_1409E3970* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1409E3970* pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_00000001409E4460(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001409E3420(nArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            sub_00000001409E4A10(pLocal2, sub_00000001409E4460((char*)pLocal2 - 8));
            --pLocal2;
        }
        sub_00000001409E4A10(pLocal2, sub_00000001409E4460(&pLocal3));
    }
}
