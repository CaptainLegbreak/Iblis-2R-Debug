// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1415D8460_1;
struct Object_143CD5E70;
struct Object_143FE0B40;
struct Object_143FE1120;
struct Object_143FE0FA0;
struct Object_143FE0FA0_1;
struct Object_143FE0FA0_2;
struct Object_143FE0FA0_3;
struct Object_143FE0FA0_4;
struct Object_143FE0FA0
{
    char _unk0x00[0x18];
};
struct Object_143FE0FA0_1
{
    int n00;                            // 0x00
};
struct Object_143FE0FA0_2
{
    char _unk0x00[0x1C0];
    int n1C0;                           // 0x1C0
};
struct Object_143FE0FA0_3
{
    long long _unk0x00[5];
};
struct Object_143FE0FA0_4
{
    Object_143FE0FA0_4() = default; Object_143FE0FA0_4(int);
    int _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C5D5A0(void*);   // 0x0000000143C5D5A0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
void sub_0000000143FE0B40(Object_143FE0B40*);   // 0x0000000143FE0B40
int sub_0000000143FE1120(Object_143FE1120*, void*);   // 0x0000000143FE1120
void sub_0000000143FE1970(void*);   // 0x0000000143FE1970
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920

// 0x0000000143FE0FA0
void sub_0000000143FE0FA0(Object_143FE0FA0_2* pArg1, int nArg2)
{
    Object_143FE0FA0 tLocal1;
    sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal1));
    sub_0000000143FE2920(pArg1, &tLocal1);
    int nLocal2 = sub_0000000143FE1120((Object_143FE1120*)pArg1, sub_0000000143C5D5A0(&tLocal1));
    nArg2 = ((Object_143FE0FA0_1*)sub_00000001403BE3A0(&nArg2, &nLocal2))->n00;
    if (nArg2 > 0)
    {
        pArg1->n1C0 = nArg2;
        sub_0000000143FE0B40((Object_143FE0B40*)pArg1);
        sub_0000000143FE1970(pArg1);
        void* pLocal3 = sub_000000014069D660(pArg1, (void*)"PageNumber");
        if (pLocal3)
        {
            Object_143FE0FA0_3 tLocal5;
            void* pLocal4 = sub_000000014376F6D0(&tLocal5, pArg1->n1C0);
            Object_143FE0FA0_4 tLocal6;
            ((sub_00000001403C03E0_Pair*)pLocal4)->Make(&tLocal6);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal3, &tLocal6);
            FreeBuffer(*(Buffer*)(&tLocal5));
        }
    }
    else
    {
        LogWrite("\"LadderPanel\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LadderPanel.cpp", 685, "Received request to jump to ladder page %d", nArg2);
    }
    sub_0000000143CAD270(&tLocal1);
}
