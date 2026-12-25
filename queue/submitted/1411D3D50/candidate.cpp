// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141386070;
struct Object_1411D3D50;
struct Object_1411D3D50
{
    int n00;                            // 0x00
};

void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
void sub_00000001411D3C80(void*, void*, void*, void*, void*);   // 0x00000001411D3C80
void* sub_0000000141265FF0(void*);   // 0x0000000141265FF0
void* sub_0000000141386070(Object_141386070**);   // 0x0000000141386070
void* sub_0000000141387E70(void*);   // 0x0000000141387E70

// 0x00000001411D3D50
void sub_00000001411D3D50(void* pArg1, void* pArg2, void* pArg3)
{
    if ((long long)sub_000000014119E2B0(&pArg2, &pArg1) >= 2)
    {
        sub_0000000141387E70(&pArg2);
        int nLocal1 = ((Object_1411D3D50*)sub_0000000141265FF0(sub_0000000141386070((Object_141386070**)(&pArg2))))->n00;
        void* pLocal2 = sub_0000000141265FF0(&nLocal1);
        void* pLocal3 = pArg2;
        void* pLocal4 = pArg2;
        void* pLocal5 = pArg1;
        sub_00000001411D3C80(pLocal5, pLocal4, pLocal3, pLocal2, pArg3);
    }
}
