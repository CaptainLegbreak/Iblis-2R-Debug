// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140883BE0(void*, void*);   // 0x0000000140883BE0
void* sub_00000001419ACEB0(void*);   // 0x00000001419ACEB0
void* sub_00000001419ACEF0(void**, void*);   // 0x00000001419ACEF0
void* sub_00000001419ACF50(long long*, long long*);   // 0x00000001419ACF50
bool sub_00000001419B6EA0(void*, unsigned char, unsigned char);   // 0x00000001419B6EA0

// 0x00000001419B0F10
unsigned char sub_00000001419B0F10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140883BE0(&pArg1, &pArg2);
    unsigned char* pLocal1 = (unsigned char*)sub_00000001419ACEB0(&pArg1);
    unsigned char* pLocal2 = (unsigned char*)sub_00000001419ACEB0(&pArg2);
    for (unsigned char* pLocal3 = (unsigned char*)sub_00000001419ACEF0(&pArg3, sub_00000001419ACF50((long long*)(&pLocal1), (long long*)(&pLocal2))); pLocal1 != pLocal2; ++pLocal1, ++pLocal3)
    {
        if (!sub_00000001419B6EA0(&pArg4, *pLocal1, *pLocal3))
            return 0;
    }
    return 1;
}
