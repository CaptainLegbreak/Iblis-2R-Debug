// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C80AE0;
struct Object_143C80AE0
{
    char _unk0x00[0xD0];
};

void* sub_0000000143C7A910(void*);   // 0x0000000143C7A910
// iblis: differs this caller does not show the class behind the pointer
float sub_0000000143C7C410(void*);   // 0x0000000143C7C410
bool sub_0000000143C80F90(void*, void*);   // 0x0000000143C80F90

// 0x0000000143C80AE0
void sub_0000000143C80AE0(void* pArg1)
{
    Object_143C80AE0 tLocal1;
    sub_0000000143C7A910(&tLocal1);
    while (sub_0000000143C80F90(pArg1, &tLocal1))
    {
    }
    sub_0000000143C7C410(&tLocal1);
}
