// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnknownExceptionStrc;
struct Object_142E04E50;
struct Object_142E04E50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
D2UnknownExceptionStrc* sub_0000000141B3CC60(D2UnknownExceptionStrc*);   // 0x0000000141B3CC60
bool sub_0000000141B3CD70();   // 0x0000000141B3CD70
// iblis: differs its verified types are not declared in this unit
void* sub_0000000141B3CDA0(void*);   // 0x0000000141B3CDA0
void* sub_0000000142741E30(void*, void*, int);   // 0x0000000142741E30
void* sub_0000000142DE7D60(void*, void*);   // 0x0000000142DE7D60
bool sub_0000000142DE85E0(void*);   // 0x0000000142DE85E0
void* sub_0000000142DE9730(void*);   // 0x0000000142DE9730
void sub_0000000142E6D490(void*, void*);   // 0x0000000142E6D490
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142E04E50
void* sub_0000000142E04E50(Object_142E04E50* pArg1)
{
    if (!sub_0000000141B3CD70())
    {
        int nLocal1;
        sub_0000000141B3CDA0(&nLocal1);
    }
    int nLocal2;
    sub_0000000141B3CC60((D2UnknownExceptionStrc*)(&nLocal2));
    void* pLocal3 = &pArg1->n10;
    if (!sub_0000000142DE85E0(sub_0000000142DE7D60(pLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000141A5D650(&nLocal2))))
    {
        void* pLocal4 = &pArg1->n10;
        void* pLocal5 = sub_0000000142DE7D60(pLocal4, (void*)(unsigned long long)(unsigned int)sub_0000000141A5D650(&nLocal2));
        void* pLocal6 = operator new(48);
        void* pLocal7;
        if (pLocal6)
        {
            int nLocal8 = sub_0000000141A5D650(&nLocal2);
            pLocal7 = sub_0000000142741E30(pLocal6, pArg1, nLocal8);
        }
        else
            pLocal7 = nullptr;
        sub_0000000142E6D490(pLocal5, pLocal7);
    }
    void* pLocal9 = &pArg1->n10;
    return sub_0000000142DE9730(sub_0000000142DE7D60(pLocal9, (void*)(unsigned long long)(unsigned int)sub_0000000141A5D650(&nLocal2)));
}
