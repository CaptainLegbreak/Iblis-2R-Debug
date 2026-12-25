// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14334D610;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014334D610(Object_14334D610*, void*);   // 0x000000014334D610

// 0x0000000143303E10
void* sub_0000000143303E10(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = sub_000000014334D610((Object_14334D610*)pArg1, pArg2);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg3; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140335550((void*)8, (void**)pLocal1 + (nLocal2));
    }
    return pLocal1;
}
