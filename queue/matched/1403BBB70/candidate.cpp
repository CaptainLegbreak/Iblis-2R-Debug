// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x00000001403BBB70
void sub_00000001403BBB70(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001403B8000(pArg1) > (void*)1)
        nLocal1 = sub_0000000143A6B4B0((char const*)sub_000000014033DC20(sub_00000001403B6430(pArg1, (void*)1)));
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001403B8B90((void*)"Message! %d", nLocal2);
    }
}
