// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DAA8A0;
struct Object_143DAA8A0_1;
struct Object_143DAA8A0_2;
struct Object_143DAA8A0_2
{
    void* _unk0x00[6];
};
struct Object_143DAA8A0_1
{
    void* _unk0x00[3];
};
struct Object_143DAA8A0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x50C9AF];
    unsigned char n50CAA0;                  // 0x50CAA0
    char _unk0x50CAA1[0x15B];
    unsigned char n50CBFC;                  // 0x50CBFC
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143C9A420(void*, void*);   // 0x0000000143C9A420
void* sub_0000000143D1A500(void*, void*);   // 0x0000000143D1A500
void sub_0000000143D1A8A0(void*, unsigned char);   // 0x0000000143D1A8A0
void* sub_0000000143D1B720(void*, void*);   // 0x0000000143D1B720
void sub_0000000143D1D9D0(void*);   // 0x0000000143D1D9D0
void sub_0000000143D1E540(void*, void*);   // 0x0000000143D1E540
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void* sub_0000000143D95950(void*, void*);   // 0x0000000143D95950
void* sub_0000000143D99500(void*);   // 0x0000000143D99500
void sub_0000000143D9A3B0(void*);   // 0x0000000143D9A3B0

// 0x0000000143DAA8A0
void* sub_0000000143DAA8A0(Object_143DAA8A0* pArg1, int* pArg2, void* pArg3)
{
    if (*pArg2 != 0)
        LogWrite((char const*)"BGSInterface", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSInterface.cpp", 624, (char const*)"Failed to create session due to reason %d", *pArg2);
    else
    {
        sub_000000014033ABD0(&pArg1->n50CBFC, 1);
        sub_0000000143D1D9D0(&pArg1->nF0);
        Object_143DAA8A0_1 tLocal1;
        sub_0000000143D99500(&tLocal1);
        sub_0000000143D95950(&tLocal1, sub_0000000143C84C70(pArg3));
        void* pLocal2 = &pArg1->nF0;
        sub_0000000143D1E540(pLocal2, &tLocal1);
        void* pLocal3 = &pArg1->nF0;
        Object_143DAA8A0_2 tLocal4;
        void* pLocal5 = sub_0000000143D1B720(pLocal3, &tLocal4);
        void* pLocal6 = sub_0000000143C891A0(pArg3);
        void* pLocal7 = sub_0000000143D1A500(pLocal5, pLocal6);
        sub_0000000143D1A8A0(pLocal7, 0);
        sub_0000000143D41030(&tLocal4);
        sub_0000000143D9A3B0(&tLocal1);
    }
    return sub_0000000143C9A420(&pArg1->n50CAA0, pArg3);
}
