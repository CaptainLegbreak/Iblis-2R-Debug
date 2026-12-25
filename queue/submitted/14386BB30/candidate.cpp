// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001431F1890(void*, float);   // 0x00000001431F1890
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0

// 0x000000014386BB30
void sub_000000014386BB30(unsigned short* pArg1, float* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 64; ++nLocal1)
    {
        unsigned char nLocal2;
        pArg1[nLocal1] = sub_0000000143838DF0(sub_00000001431F1890(&nLocal2, pArg2[nLocal1]));
    }
}
