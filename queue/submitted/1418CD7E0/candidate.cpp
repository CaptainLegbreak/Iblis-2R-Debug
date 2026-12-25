// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CD930;
struct Object_1418D1FD0;
struct Object_1418D28E0;
struct Object_1418CD7E0;
struct Object_1418CD7E0_1;
struct Object_1418CD7E0_2;
struct Object_1418CD7E0
{
    void* _unk0x00[3];
};
struct Object_1418CD7E0_1
{
    void* _unk0x00[3];
};
struct Object_1418CD7E0_2
{
    void* p00;                          // 0x00
    void* a08[13];
};

void* sub_00000001418CD7C0(void*);   // 0x00000001418CD7C0
void* sub_00000001418CD930(Object_1418CD930*, void*, void*);   // 0x00000001418CD930
void* sub_00000001418CDD60(Object_1418D28E0*, void*, void*, void*, int, int);   // 0x00000001418CDD60
void* sub_00000001418CDF80(void*, void*);   // 0x00000001418CDF80
void sub_00000001418CE2A0(void*);   // 0x00000001418CE2A0
void sub_00000001418CE300(void*);   // 0x00000001418CE300
void sub_00000001418CE370(void*);   // 0x00000001418CE370
void* sub_00000001418D1FD0(Object_1418D1FD0*, void*);   // 0x00000001418D1FD0
void* sub_00000001418D2EF0(void*);   // 0x00000001418D2EF0
void sub_00000001418D2FA0(void*, void*, void*, void*);   // 0x00000001418D2FA0

// 0x00000001418CD7E0
void* sub_00000001418CD7E0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1418CD7E0 tLocal1;
    sub_00000001418CDF80(&tLocal1, pArg3);
    Object_1418CD7E0_1 tLocal2;
    unsigned char nLocal3;
    sub_00000001418D2FA0(pArg2, &tLocal2, sub_00000001418D2EF0(&tLocal1), &nLocal3);
    if (!nLocal3)
    {
        sub_00000001418CDD60((Object_1418D28E0*)pArg1, &tLocal1, (void*)1, (void*)1, 1, 0);
        sub_00000001418CE300(&tLocal2);
        sub_00000001418CE370(&tLocal1);
        return pArg1;
    }
    Object_1418CD7E0_2 tLocal5;
    void* pLocal4 = sub_00000001418CD930((Object_1418CD930*)(&tLocal5.a08), &tLocal1, sub_00000001418CD7C0(&tLocal2));
    sub_00000001418D1FD0((Object_1418D1FD0*)pLocal4, pArg1);
    sub_00000001418CE2A0(&tLocal5.a08);
    sub_00000001418CE300(&tLocal2);
    sub_00000001418CE370(&tLocal1);
    return pArg1;
}
