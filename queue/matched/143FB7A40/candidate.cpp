// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FB8570;
struct Object_143FB8570_1;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143FB5BB0(void*, void*);   // 0x0000000143FB5BB0
void* sub_0000000143FB79C0(void*);   // 0x0000000143FB79C0
void* sub_0000000143FB8570(Object_143FB8570*, Object_143FB8570_1*);   // 0x0000000143FB8570

// 0x0000000143FB7A40
void* sub_0000000143FB7A40(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(24);
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000143FB79C0(pArg2);
        pLocal3 = sub_0000000143FB8570((Object_143FB8570*)pLocal1, (Object_143FB8570_1*)pLocal2);
    }
    else
    {
        pLocal3 = 0;
    }
    sub_0000000143FB5BB0(pArg1, pLocal3);
    return pArg1;
}
