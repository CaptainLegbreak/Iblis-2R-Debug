// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_140746430;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1407472A0;
struct Object_1407472A0_1;
struct Object_1407472A0_2;
struct Object_1407472A0_3;
struct Object_1407472A0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1407472A0_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407472A0_2
{
    long long _unk0x00[3];
};
struct Object_1407472A0_3
{
    void* _unk0x00[2];
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
void* sub_0000000140746430(Object_140746430*);   // 0x0000000140746430
void* sub_00000001407493B0(void*);   // 0x00000001407493B0
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x00000001407472A0
void sub_00000001407472A0(void* pArg1)
{
    void* pLocal1 = sub_000000014074ADF0(pArg1, (void*)"StashNavigation");
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_000000014069D660(pLocal1, (void*)"CurrentSharedStashText");
    if (pLocal2)
    {
        void* pLocal3 = sub_00000001407493B0(pArg1);
        unsigned long long nLocal4 = (unsigned long long)(&((Object_1407472A0*)sub_0000000140746430((Object_140746430*)pArg1))->n01);
        Object_1407472A0_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, (void*)"SharedStashPage"));
        Object_1407472A0_2 tLocal8;
        sub_00000001406A2E70(*(char(*)[0x14])&tLocal8, (char const*)pLocal7, (void*)nLocal4, pLocal3);
        Object_1407472A0_3 tLocal9;
        from_c_str((Object_140384160*)(&tLocal9), &tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal9);
    }
    void* pLocal10 = sub_00000001406A2C30(pLocal1, (void*)"StashLeftArrow");
    if (pLocal10)
    {
        if (sub_0000000140746430((Object_140746430*)pArg1))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal10);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal10);
        }
    }
    void* pLocal11 = sub_00000001406A2C30(pLocal1, (void*)"StashRightArrow");
    if (pLocal11)
    {
        int nLocal12 = (int)(long long)((char*)sub_00000001407493B0(pArg1) - 1);
        if (sub_0000000140746430((Object_140746430*)pArg1) != (void*)(long long)nLocal12)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal11);
            return;
        }
        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal11);
    }
}
