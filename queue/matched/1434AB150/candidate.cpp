// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D9E10;
struct Object_143426AC0;
struct Object_14342BCA0;
struct Object_14342BCD0;
struct Object_14342BD30;
struct Object_14345C4D0;
struct Object_14345C4D0_1;
struct Object_143460C50;
struct Object_14534C3B0;
struct Object_14534C480;
struct Object_1434AB150;
struct Object_1434AB150_1;
struct Object_1434AB150
{
    void* _unk0x00[8];
};
struct Object_1434AB150_1
{
    long long _unk0x00[8];
};

extern char g_000000014B07A120[];   // 0x000000014B07A120
extern void* g_000000014B07A128;   // 0x000000014B07A128
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_00000001433D9E10(Object_1433D9E10*, void*);   // 0x00000001433D9E10
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143403590(Object_14342BCA0*, void(*)(void*), int*);   // 0x0000000143403590
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143426AC0(Object_143426AC0*);   // 0x0000000143426AC0
void sub_000000014342BCD0(Object_14342BCD0*);   // 0x000000014342BCD0
void sub_000000014342BD30(Object_14342BD30*);   // 0x000000014342BD30
void* sub_000000014345C4D0(Object_14345C4D0_1*, void*, Object_14345C4D0*);   // 0x000000014345C4D0
bool sub_0000000143460C50(Object_143460C50*);   // 0x0000000143460C50
void* sub_000000014346A760(void*, int*);   // 0x000000014346A760
void* sub_0000000143479FE0(void**, void*);   // 0x0000000143479FE0
void* sub_000000014347A490(void*, int);   // 0x000000014347A490
void* sub_000000014347A820(void*, void*);   // 0x000000014347A820
void* sub_000000014347A940(void**, void*, void*, void*);   // 0x000000014347A940
char sub_00000001434AAD70(int);   // 0x00000001434AAD70
void sub_00000001434AB530(int*);   // 0x00000001434AB530
bool sub_00000001434AB870(int);   // 0x00000001434AB870
void sub_000000014534C3B0(Object_14534C3B0*);   // 0x000000014534C3B0
void* sub_000000014534C480(Object_14534C480*, void*, int*);   // 0x000000014534C480

// 0x00000001434AB150
void* sub_00000001434AB150(void* pArg1)
{
    int nLocal3 = 0;
    sub_0000000143403590((Object_14342BCA0*)g_000000014B07A120, (void(*)(void*))sub_00000001434AB530, &nLocal3);
    void* pLocal4 = g_000000014B07A128;
    if (!pLocal4)
    {
        return 0;
    }
    sub_000000014342BCD0(0);
    void* pLocal2 = sub_000000014347A820(pLocal4, pArg1);
    sub_000000014342BD30(0);
    if (!pLocal2)
    {
        void* pLocal5 = operator new(88);
        pLocal2 = pLocal5 ? sub_0000000143479FE0((void**)pLocal5, &nLocal3) : 0;
        if (pLocal2 && (char)sub_00000001434AB870(nLocal3))
        {
            Object_1434AB150 tLocal6;
            sub_0000000143426AC0((Object_143426AC0*)(&tLocal6));
            sub_000000014345C4D0((Object_14345C4D0_1*)(&tLocal6), pArg1, (Object_14345C4D0*)(&nLocal3));
            void* pLocal7 = (char)sub_0000000143460C50((Object_143460C50*)(&tLocal6)) ? 0 : sub_0000000143425350(&tLocal6);
            void* pLocal8 = sub_000000014346A760(pLocal7, &nLocal3);
            for (;;)
            {
                void* pLocal9 = sub_000000014534C480((Object_14534C480*)pLocal8, 0, &nLocal3);
                if (!pLocal9)
                {
                    break;
                }
                Object_1434AB150_1 tLocal10;
                sub_000000014347A940((void**)pLocal2, sub_00000001433D9E10((Object_1433D9E10*)(&tLocal10), pLocal9), pLocal2, &nLocal3);
                sub_00000001433DA3A0(&tLocal10);
            }
            sub_000000014534C3B0((Object_14534C3B0*)pLocal8);
            if (sub_00000001434AAD70(nLocal3))
            {
                void* pLocal11 = pLocal2;
                void* pLocal12;
                if (pLocal11)
                {
                    pLocal12 = sub_000000014347A490(pLocal11, 1);
                }
                else
                {
                    pLocal12 = 0;
                }
                void* pLocal1 = 0;
                sub_0000000143424FA0(&tLocal6);
                return pLocal1;
            }
            sub_000000014342BCD0(0);
            void* pLocal13 = sub_000000014347A820(pLocal4, pArg1);
            if (pLocal13)
            {
                sub_000000014342BD30(0);
                void* pLocal14 = pLocal2;
                void* pLocal15;
                if (pLocal14)
                {
                    pLocal15 = sub_000000014347A490(pLocal14, 1);
                }
                else
                {
                    pLocal15 = 0;
                }
                pLocal2 = pLocal13;
            }
            else
            {
                sub_000000014347A940((void**)pLocal4, pArg1, pLocal2, &nLocal3);
                sub_000000014342BD30(0);
            }
            sub_0000000143424FA0(&tLocal6);
        }
    }
    return pLocal2;
}
