// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC1680;
struct Object_140BC1680_1;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140BC1610(void*, void*);   // 0x0000000140BC1610
void* sub_0000000140BC1680(Object_140BC1680*, Object_140BC1680_1*);   // 0x0000000140BC1680
bool sub_0000000140BC1AF0(void*, void*);   // 0x0000000140BC1AF0
void* sub_0000000140BC1CF0(void*);   // 0x0000000140BC1CF0
void* sub_0000000140BC1D30(void*);   // 0x0000000140BC1D30
void* sub_0000000140BC3700(void*);   // 0x0000000140BC3700
void sub_0000000140BC3DE0(void*, void*, void*);   // 0x0000000140BC3DE0

// 0x0000000140BC0B70
void* sub_0000000140BC0B70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg3;
    for (; sub_0000000140BC1AF0(&pArg4, &pArg5); sub_0000000140BC1D30(&pArg4))
    {
        void* pLocal2 = sub_0000000140BC3700(pArg1);
        Object_140BC1680* pLocal3 = (Object_140BC1680*)sub_0000000140335550((void*)24, pLocal2);
        Object_140BC1680_1* pLocal4 = (Object_140BC1680_1*)sub_0000000140BC1CF0(&pArg4);
        sub_0000000140BC1680(pLocal3, pLocal4);
        sub_0000000140BC3DE0(pArg1, pLocal2, pArg3);
        if (pLocal1 == pArg3)
            pLocal1 = pLocal2;
    }
    sub_0000000140BC1610(pArg2, pLocal1);
    return pArg2;
}
