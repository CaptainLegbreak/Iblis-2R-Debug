// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* s_sinkRegistryMap;   // 0x000000014B896D30
void* sub_0000000144ABFD60(void*, int);   // 0x0000000144ABFD60
bool sub_0000000144AC0720(void*);   // 0x0000000144AC0720

// 0x0000000144ABE310
void sub_0000000144ABE310()
{
    if (s_sinkRegistryMap && sub_0000000144AC0720(s_sinkRegistryMap))
    {
        void* pLocal1 = s_sinkRegistryMap;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = sub_0000000144ABFD60(pLocal1, 1);
        }
        else
        {
            pLocal2 = 0;
        }
        s_sinkRegistryMap = 0;
    }
}
