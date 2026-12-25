// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001404E4C50(void*, void*);   // 0x00000001404E4C50
void* sub_00000001404E5250(void*);   // 0x00000001404E5250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x00000001404D7F40
void sub_00000001404D7F40(int nArg1)
{
    float fLocal1 = (float)nArg1;
    void* pLocal2 = sub_00000001404E5250(sub_0000000140A2E750());
    float fLocal3 = fLocal1;
    sub_00000001404E4C50(pLocal2, &fLocal3);
}
