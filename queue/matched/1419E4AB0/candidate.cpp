// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E54C0;
struct Object_1419E8F50;
struct Object_1419E4AB0;
struct Object_1419E4AB0_1;
struct Object_1419E4AB0_2;
struct Object_1419E4AB0
{
    void* _unk0x00[3];
};
struct Object_1419E4AB0_1
{
    void* _unk0x00[3];
};
struct Object_1419E4AB0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void sub_00000001419E4D50(Object_1419E8F50*);   // 0x00000001419E4D50
void sub_00000001419E54C0();   // 0x00000001419E54C0
bool sub_00000001419E82E0(void*, void*);   // 0x00000001419E82E0
void* sub_00000001419E8550(void*);   // 0x00000001419E8550
void sub_00000001419E8570(void*);   // 0x00000001419E8570
void sub_00000001419E9720(void*, void*);   // 0x00000001419E9720
void* sub_00000001419E98E0(void*, void*);   // 0x00000001419E98E0

// 0x00000001419E4AB0
void sub_00000001419E4AB0(int nArg1, void* pArg2)
{
    if (nArg1 == 1)
    {
        sub_00000001419E54C0();
        void* pLocal1 = g_000000014AF75448;
        Object_1419E4AB0 tLocal2;
        sub_00000001419E9720(pLocal1, &tLocal2);
        Object_1419E4AB0_1 tLocal3;
        sub_00000001419E98E0(pLocal1, &tLocal3);
        for (; sub_00000001419E82E0(&tLocal2, &tLocal3); sub_00000001419E8570(&tLocal2))
        {
            Object_1419E4AB0_2* pLocal4 = (Object_1419E4AB0_2*)sub_00000001419E8550(&tLocal2);
            sub_00000001419E4D50((Object_1419E8F50*)(&pLocal4->n28));
        }
    }
}
