// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DB76A0(void*, void*);   // 0x0000000143DB76A0
void* sub_000000014487EB70(void*, void*);   // 0x000000014487EB70
void* sub_000000014487EC80(void*);   // 0x000000014487EC80
void* sub_000000014487EC90(void*);   // 0x000000014487EC90
void* sub_00000001448B34C0(void*, void*, void*);   // 0x00000001448B34C0

// 0x000000014487ECA0
void* sub_000000014487ECA0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(384);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3;
        void* pLocal4 = &pLocal3;
        void* pLocal5 = sub_0000000140384DE0(pLocal4, sub_000000014487EC80(pArg3));
        void* pLocal6;
        void* pLocal7 = &pLocal6;
        void* pLocal8 = sub_0000000143DB76A0(pLocal7, sub_000000014487EC90(pArg2));
        pLocal2 = sub_00000001448B34C0(pLocal1, pLocal8, pLocal5);
    }
    else
        pLocal2 = nullptr;
    sub_000000014487EB70(pArg1, pLocal2);
    return pArg1;
}
