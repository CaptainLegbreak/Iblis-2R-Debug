// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D7F750;
struct Object_140D7E210;
struct Object_140D7E210_1;
struct Object_140D7E210_2;
struct Object_140D7E210
{
    void* p00;                          // 0x00
};
struct Object_140D7E210_1
{
    void* _unk0x00[2];
};
struct Object_140D7E210_2
{
    char _unk0x00[0x3840];
    unsigned char n3840;                // 0x3840
};

void* sub_0000000140D7F750(Object_140D7F750*, unsigned long long, void*);   // 0x0000000140D7F750
void* sub_0000000140D7F860(void*, void*);   // 0x0000000140D7F860
void sub_0000000140D80580(void*);   // 0x0000000140D80580
void* sub_0000000140D805E0(void*);   // 0x0000000140D805E0
void* sub_0000000140D806E0(void*);   // 0x0000000140D806E0

// 0x0000000140D7E210
void sub_0000000140D7E210(Object_140D7E210_2* pArg1)
{
    Object_140D7E210_1 tLocal2;
    void* pLocal1 = ((Object_140D7E210*)sub_0000000140D7F860(&tLocal2, &pArg1))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000140D806E0(&pArg1->n3840);
    void* pLocal5 = sub_0000000140D805E0(&pArg1->n3840);
    sub_0000000140D7F750((Object_140D7F750*)pLocal5, (unsigned long long)pLocal4, pLocal3);
    sub_0000000140D80580(&pArg1->n3840);
}
