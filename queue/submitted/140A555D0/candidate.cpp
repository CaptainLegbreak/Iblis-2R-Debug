// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A555D0;
struct Object_140A555D0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

bool sub_0000000140A40AB0(void*, void*);   // 0x0000000140A40AB0
void sub_0000000140A55100(void*, unsigned int, void*, void*, int);   // 0x0000000140A55100

// 0x0000000140A555D0
void sub_0000000140A555D0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        Object_140A555D0 tLocal1;
        if (sub_0000000140A40AB0(pArg1, &tLocal1))
        {
            sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7926u)", 0);
            for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
            {
                sub_0000000140A55100(pArg2, tLocal1.an00[nLocal2], (void*)8, (void*)"D2Common/ITEMS/Items.cpp(7929u)", 0);
            }
            return;
        }
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7934u)", 0);
    }
}
