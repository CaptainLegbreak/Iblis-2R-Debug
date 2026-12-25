// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000141A1FC80(void*);   // 0x0000000141A1FC80
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_00000001437D57B0(void*, void*);   // 0x00000001437D57B0

// 0x0000000141A35080
void* sub_0000000141A35080(void* pArg1, int nArg2)
{
    if (nArg2 & 2)
    {
        VectorDestructorIterator(pArg1, 24, *(long long*)((char*)pArg1 - 8), (void(*)(void*))sub_0000000141A1FC80);
        if (nArg2 & 1)
            sub_00000001437D57B0((char*)pArg1 - 8, (void*)(*(long long*)((char*)pArg1 - 8) * 24 + 8));
        return (char*)pArg1 - 8;
    }
    sub_0000000141A1FC80(pArg1);
    if (nArg2 & 1)
        operator delete(pArg1, 24);
    return pArg1;
}
