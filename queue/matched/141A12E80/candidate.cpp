// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_141A14D80;
struct Object_141A14DB0;
struct Object_141A12E80;
struct Object_141A12E80_1;
struct Object_141A12E80
{
    unsigned char n00;                  // 0x00
};
struct Object_141A12E80_1
{
    long long _unk0x00[5];
};

extern char g_000000014601BA0C[];   // 0x000000014601BA0C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000141A101E0(void*, void*);   // 0x0000000141A101E0
void* sub_0000000141A10D20(void*);   // 0x0000000141A10D20
void* sub_0000000141A11D20(void*);   // 0x0000000141A11D20
void* sub_0000000141A14010(void*, void*);   // 0x0000000141A14010
void* sub_0000000141A14AB0(void*);   // 0x0000000141A14AB0
void* sub_0000000141A14CF0(void*);   // 0x0000000141A14CF0
void* sub_0000000141A14D80(Object_141A14D80*);   // 0x0000000141A14D80
int sub_0000000141A14DB0(Object_141A14DB0*, void*, void*);   // 0x0000000141A14DB0
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x0000000141A12E80
void* sub_0000000141A12E80(Object_141A12E80* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    if (pArg2)
    {
        unsigned long long nLocal2 = 0;
        for (; (void*)nLocal2 < sub_0000000141A14AB0(&pArg1->n00); ++nLocal2)
        {
            void* pLocal3 = pArg1;
            if (sub_0000000141A101E0(sub_0000000141A14010(pLocal3, (void*)nLocal2), 0))
            {
                void* pLocal4 = pArg1;
                bool nLocal5 = !sub_0000000143776CB0(pArg2, sub_000000014033DC20(sub_0000000141A14CF0(sub_0000000141A10D20(sub_0000000141A14010(pLocal4, (void*)nLocal2)))));
                void* pLocal6 = pArg1;
                void* pLocal7 = sub_0000000141A14D80((Object_141A14D80*)sub_0000000141A10D20(sub_0000000141A14010(pLocal6, (void*)nLocal2)));
                unsigned long long nLocal8 = 0;
                Object_141A12E80_1 tLocal9;
                unsigned char nLocal10;
                sub_00000001403353E0(&tLocal9, g_000000014601BA0C, (unsigned long long)sub_0000000140335370(&nLocal10));
                void* pLocal12;
                void* pLocal13;
                void* pLocal11;
                while (!nLocal5 && (void*)nLocal8 < pLocal7 && (pLocal11 = pArg1, pLocal12 = sub_0000000141A10D20(sub_0000000141A14010(pLocal11, (void*)nLocal2)), pLocal13 = (void*)nLocal8, ++nLocal8, !sub_0000000141A14DB0((Object_141A14DB0*)pLocal12, pLocal13, &tLocal9)))
                {
                    nLocal5 = !sub_0000000143776CB0(pArg2, sub_000000014033DC20(&tLocal9));
                }
                if (nLocal5)
                {
                    void* pLocal14 = pArg1;
                    pLocal1 = sub_0000000141A11D20(sub_0000000141A14010(pLocal14, (void*)nLocal2));
                    FreeBuffer(*(Buffer*)(&tLocal9));
                    break;
                }
                FreeBuffer(*(Buffer*)(&tLocal9));
            }
        }
    }
    return pLocal1;
}
