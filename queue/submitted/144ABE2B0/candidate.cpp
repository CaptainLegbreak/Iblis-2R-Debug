// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* s_sinkRegistryMap;   // 0x000000014B896D30
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144ABF560(void*);   // 0x0000000144ABF560

// 0x0000000144ABE2B0
void sub_0000000144ABE2B0()
{
    if (!s_sinkRegistryMap)
    {
        void* pLocal1 = operator new(32);
        s_sinkRegistryMap = pLocal1 ? sub_0000000144ABF560(pLocal1) : 0;
    }
}
