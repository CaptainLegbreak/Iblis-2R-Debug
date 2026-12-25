// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void sub_0000000143F99A90(void*);   // 0x0000000143F99A90
int sub_00000001442AF230(void*, void*, int, void*, int);   // 0x00000001442AF230
void* sub_00000001442AF310(void*, void*);   // 0x00000001442AF310

// 0x0000000143F983F0
void* sub_0000000143F983F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001442AF230(pArg3, pArg1, sub_00000001403D26B0(pArg2), 0, 0))
    {
        sub_0000000143F99A90(pArg3);
        return 0;
    }
    void* pLocal2 = 0;
    void* pLocal1 = 0;
    do
    {
        void* pLocal3 = sub_00000001442AF310(pArg3, &pLocal2);
        if (!pLocal3)
        {
            break;
        }
        pLocal1 = pLocal3;
    } while (true);
    return pLocal1;
}
