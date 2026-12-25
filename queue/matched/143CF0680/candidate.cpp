// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CF4370;
struct Object_143CF4370_1;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143CEA5F0(void*, void*);   // 0x0000000143CEA5F0
void* sub_0000000143CEF050(void*);   // 0x0000000143CEF050
void* sub_0000000143CF4370(Object_143CF4370*, Object_143CF4370_1*);   // 0x0000000143CF4370

// 0x0000000143CF0680
void* sub_0000000143CF0680(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(192);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143CEF050(pArg2);
        pLocal3 = sub_0000000143CF4370((Object_143CF4370*)pLocal1, (Object_143CF4370_1*)pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000143CEA5F0(pArg1, pLocal3);
    return pArg1;
}
