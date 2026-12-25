// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CF3F80;
struct Object_143CF3F80_1;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CEA4F0(void*, void*);   // 0x0000000143CEA4F0
void* sub_0000000143CEF010(void*);   // 0x0000000143CEF010
void* sub_0000000143CF3F80(Object_143CF3F80*, Object_143CF3F80_1*);   // 0x0000000143CF3F80

// 0x0000000143CF0440
void* sub_0000000143CF0440(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(88);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143CEF010(pArg2);
        pLocal2 = sub_0000000143CF3F80((Object_143CF3F80*)pLocal1, (Object_143CF3F80_1*)pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143CEA4F0(pArg1, pLocal2);
    return pArg1;
}
