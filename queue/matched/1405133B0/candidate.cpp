// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140367E40(int);   // 0x0000000140367E40
bool sub_00000001405132D0(int);   // 0x00000001405132D0
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
unsigned char sub_0000000143709140(void*, char);   // 0x0000000143709140
void sub_00000001437091B0(void*, char, void*);   // 0x00000001437091B0
void sub_0000000143709250(void*, char);   // 0x0000000143709250
bool sub_00000001437092B0(void*, void*);   // 0x00000001437092B0
void* sub_00000001437095E0();   // 0x00000001437095E0

// 0x00000001405133B0
int sub_00000001405133B0(int nArg1)
{
    bool bLocal1 = sub_00000001405132D0(nArg1);
    void* pLocal2 = sub_00000001437095E0();
    if (!sub_0000000143709140(pLocal2, bLocal1))
    {
        sub_0000000143709250(pLocal2, sub_00000001437092B0(pLocal2, nullptr));
        sub_00000001437091B0(pLocal2, bLocal1, nullptr);
        nArg1 = sub_000000014197A8C0(nullptr);
    }
    if (sub_0000000140367E00() != nArg1)
        sub_0000000140367E40(nArg1);
    return nArg1;
}
