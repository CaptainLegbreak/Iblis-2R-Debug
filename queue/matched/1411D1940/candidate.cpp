// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141386070;

void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
void sub_00000001411D39A0(void*, void*, void*, void*, void*);   // 0x00000001411D39A0
void* sub_0000000141265FF0(void*);   // 0x0000000141265FF0
void* sub_0000000141386070(Object_141386070**);   // 0x0000000141386070
void* sub_0000000141388260(void*, void*, void*);   // 0x0000000141388260

// 0x00000001411D1940
void sub_00000001411D1940(void* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = (long long)sub_000000014119E2B0(&pArg2, &pArg1);
    long long nLocal2 = nLocal1 >> 1;
    while (nLocal2 > 0)
    {
        --nLocal2;
        void* pLocal3;
        int nLocal4 = *(int*)sub_0000000141265FF0(sub_0000000141386070((Object_141386070**)sub_0000000141388260(&pArg1, &pLocal3, (void*)nLocal2)));
        void* pLocal5 = sub_0000000141265FF0(&nLocal4);
        void* pLocal6 = pArg1;
        sub_00000001411D39A0(pLocal6, (void*)nLocal2, (void*)nLocal1, pLocal5, pArg3);
    }
}
