// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403DDAB0(void*, void*);   // 0x00000001403DDAB0
void* sub_00000001403DE800(void*, void*);   // 0x00000001403DE800
void* sub_00000001403E58D0(unsigned int, void*);   // 0x00000001403E58D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403E26C0
unsigned char sub_00000001403E26C0(void** pArg1, int nArg2)
{
    void* pLocal1 = *pArg1;
    long long nLocal2 = (long long)sub_00000001403DE800(pLocal1, (void*)10);
    long long nLocal3 = (long long)sub_00000001403E58D0(nArg2, (void*)nLocal2);
    void* pLocal4 = *pArg1;
    sub_00000001403DDAB0(pLocal4, (void*)(10 - (nLocal3 - nLocal2)));
    return 1;
}
