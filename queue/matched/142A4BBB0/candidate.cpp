// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035E5A0;
struct Object_142A4BBB0;
struct Object_142A4BBB0_1;
struct Object_142A4BBB0_2;
struct Object_142A4BBB0_3;
struct Object_142A4BBB0_4;
struct Object_142A4BBB0
{
    void* p00;                          // 0x00
};
struct Object_142A4BBB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
};
struct Object_142A4BBB0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142A4BBB0_3
{
    long long _unk0x00[4];
};
struct Object_142A4BBB0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* sub_00000001417A7310(void*, int);   // 0x00000001417A7310
void sub_0000000142A63330(void*, void*, void*, int);   // 0x0000000142A63330

// 0x0000000142A4BBB0
void sub_0000000142A4BBB0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000141037060(pArg4, &pLocal1, (void*)"bounds");
    Object_142A4BBB0_1 tLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_142A4BBB0*)sub_00000001410371E0(pArg4, &tLocal2))->p00) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_142A4BBB0_2*)sub_00000001403574B0(&pLocal1))->n10)))
    {
        void* pLocal3 = &((Object_142A4BBB0_2*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_0000000142A63330(sub_00000001410370F0(pLocal3, &pLocal4), (void*)"min", &tLocal2.n10, 0);
        sub_0000000141035170(&pLocal4);
        void* pLocal5 = &((Object_142A4BBB0_2*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal6;
        sub_0000000142A63330(sub_00000001410370F0(pLocal5, &pLocal6), (void*)"max", &tLocal2.n20, 0);
        sub_0000000141035170(&pLocal6);
        Object_142A4BBB0_4* pLocal7 = (Object_142A4BBB0_4*)sub_00000001417A7310(pArg1, nArg2);
        *(Object_142A4BBB0_3*)pLocal7 = *(Object_142A4BBB0_3*)(&tLocal2.n10);
        *(Object_142A4BBB0_3*)(&pLocal7->n20) = *(Object_142A4BBB0_3*)(&tLocal2.n10);
    }
    sub_0000000141035170(pArg4);
}
