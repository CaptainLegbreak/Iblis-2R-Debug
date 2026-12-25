// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A28240;
struct Object_142A33880;
struct Object_142A33880_1;
struct Object_142A33880_2;
struct Object_142A36CF0_This;
struct Object_142A36CF0_This
{
    void* sub_0000000142A36CF0(void*);   // 0x0000000142A36CF0
    char _unk0x00[0x8];
};
struct Object_142A33880_2
{
    void* _unk0x00[2];
};
struct Object_142A33880_1
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x27];
    unsigned char n750;                     // 0x750
};
struct Object_142A33880
{
    void* _unk0x00[3];
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
void sub_0000000142A1C9F0(void*, unsigned char);   // 0x0000000142A1C9F0
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void* sub_0000000142A34900(void*);   // 0x0000000142A34900
void sub_0000000142A34AA0(void*);   // 0x0000000142A34AA0
bool sub_0000000142A34B50(void*, void*);   // 0x0000000142A34B50
void* sub_0000000142A34BA0(void*, void*);   // 0x0000000142A34BA0
void* sub_0000000142A34C40(void*);   // 0x0000000142A34C40
void* sub_0000000142A34C60(void*);   // 0x0000000142A34C60
void* sub_0000000142A36B30(void*, void*);   // 0x0000000142A36B30
void sub_0000000142A37030(void*, void*);   // 0x0000000142A37030
void sub_0000000142A37160(void*, void*);   // 0x0000000142A37160
void* sub_0000000142A37220(void*);   // 0x0000000142A37220
void* sub_0000000142A37240(void*);   // 0x0000000142A37240

// 0x0000000142A33880
void sub_0000000142A33880(Object_142A33880_1* pArg1, unsigned char nArg2)
{
    Object_142A33880 tLocal1;
    sub_0000000142A34900(&tLocal1);
    sub_000000014107AFC0(&pArg1->n728);
    sub_0000000142A37160(&tLocal1, sub_0000000142A37220(&pArg1->n750));
    void* pLocal2 = &pArg1->n750;
    void* pLocal3;
    sub_0000000142A36B30(pLocal2, &pLocal3);
    Object_142A33880_2 tLocal4;
    for (; sub_0000000142A34B50(&pLocal3, ((Object_142A36CF0_This*)(&pArg1->n750))->sub_0000000142A36CF0(&tLocal4)); sub_0000000142A34C60(&pLocal3))
    {
        Object_142A28240* pLocal5 = *(Object_142A28240**)sub_0000000142A34C40(&pLocal3);
        sub_0000000142A28240(pLocal5);
        sub_0000000142A37030(&tLocal1, &pLocal5);
    }
    sub_0000000140421040(&pArg1->n728);
    long long nLocal6 = (long long)sub_0000000142A37240(&tLocal1);
    for (long long nLocal7 = 0; (unsigned long long)nLocal7 < nLocal6; ++nLocal7)
    {
        void* pLocal8 = *(void**)sub_0000000142A34BA0(&tLocal1, (void*)nLocal7);
        sub_0000000142A1C9F0(pLocal8, nArg2);
        sub_0000000141A0DF10(pLocal8);
    }
    sub_0000000142A34AA0(&tLocal1);
}
