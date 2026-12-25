// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140533780;
struct Object_14069E350;

int sub_0000000140533780(Object_140533780*);   // 0x0000000140533780
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
bool sub_0000000140741450(void*, void*, int);   // 0x0000000140741450
void sub_0000000143F48B60(void*, void*, unsigned char, int, int);   // 0x0000000143F48B60
void* sub_0000000143F4A110(void*, int);   // 0x0000000143F4A110
int sub_0000000143F4B9E0(void*);   // 0x0000000143F4B9E0

// 0x0000000143F4B7A0
void sub_0000000143F4B7A0(void** pArg1, Object_14069E350* pArg2)
{
    if (pArg2)
    {
        for (unsigned int nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014069E350(pArg2); ++nLocal1)
        {
            Object_140533780* pLocal2 = (Object_140533780*)sub_0000000143F4A110(pArg2, nLocal1);
            if (pLocal2)
            {
                void* pLocal3 = *pArg1;
                int nLocal4 = sub_0000000143F4B9E0(pLocal2);
                int nLocal5 = sub_0000000140533780(pLocal2);
                bool bLocal6 = sub_0000000140741450(pLocal2, nullptr, 0);
                sub_0000000143F48B60(pLocal3, pLocal2, bLocal6, nLocal5, nLocal4);
            }
        }
    }
}
