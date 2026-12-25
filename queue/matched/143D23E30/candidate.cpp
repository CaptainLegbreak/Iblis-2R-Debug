// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D3E280;
struct Object_143D426B0;
struct Object_143D426D0;
struct Object_143D42910;
struct Object_143D48A50;
struct Object_143D23E30;
struct Object_143D23E30_1;
struct Object_143D23E30_2;
struct Object_143D23E30_3;
struct Object_143D23E30_4;
struct Object_143D23E30_5;
struct Object_143D23E30
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0x576EF];
    unsigned char n75878;               // 0x75878
};
struct Object_143D23E30_1
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
    char _unk0x148[0x128];
};
struct Object_143D23E30_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143D23E30_3
{
    void* p00;                          // 0x00
};
struct Object_143D23E30_4
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4C];
    unsigned char n60;                  // 0x60
};
struct Object_143D23E30_5
{
    void* p00;                          // 0x00
};

void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143CAB8B0(void*);   // 0x0000000143CAB8B0
void sub_0000000143CAD760(void*);   // 0x0000000143CAD760
void sub_0000000143D31A40(void*, void*);   // 0x0000000143D31A40
void* sub_0000000143D3E280(Object_143D3E280*);   // 0x0000000143D3E280
void sub_0000000143D40520(void*);   // 0x0000000143D40520
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42350(void*, void*);   // 0x0000000143D42350
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
bool sub_0000000143D426D0(Object_143D426D0*);   // 0x0000000143D426D0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D42910(Object_143D42910*);   // 0x0000000143D42910
void* sub_0000000143D48A50(Object_143D48A50*, void*, unsigned char);   // 0x0000000143D48A50
bool sub_0000000143D49510(Object_143D48A50*, void**, void*);   // 0x0000000143D49510

// 0x0000000143D23E30
bool sub_0000000143D23E30(Object_143D23E30* pArg1, void* pArg2, Object_143D23E30_5* pArg3, Object_143D23E30_2* pArg4)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg2)))
    {
        Object_143D23E30_1 tLocal3;
        sub_0000000143D3E280((Object_143D3E280*)(&tLocal3));
        pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x714), 0);
        void* pLocal4 = &pArg1->n75878;
        if (sub_0000000143D49510((Object_143D48A50*)pLocal4, (void**)pArg3, &tLocal3))
        {
            if (sub_0000000143D426D0((Object_143D426D0*)(&tLocal3)))
            {
                void* pLocal5 = &pArg1->n1E188;
                if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal5, ((Object_143D23E30_3*)sub_0000000143D42910((Object_143D42910*)(&tLocal3)))->p00)))
                {
                    void* pLocal6 = &pArg1->n1E188;
                    sub_00000001404B7B80(&((Object_143D23E30_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal6, ((Object_143D23E30_3*)sub_0000000143D42910((Object_143D42910*)(&tLocal3)))->p00)))->n60);
                }
            }
            nLocal1 = 1;
            void* pLocal7 = &pArg1->n1E188;
            sub_00000001405FE470(&((Object_143D23E30_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal7, pArg2)))->n60, pArg3);
            sub_0000000143D40520(&tLocal3.p140);
            tLocal3.p140 = pArg2;
            void* pLocal8 = &pArg1->n75878;
            sub_0000000143D31A40(sub_0000000143D42350(pLocal8, pArg3->p00), &tLocal3.p140);
            void* pLocal9 = &pArg1->n75878;
            void* pLocal10 = &pArg1->n1E188;
            sub_0000000143D48A50((Object_143D48A50*)pLocal9, pArg3->p00, ((Object_143D23E30_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal10, pArg2)))->n10 > 0 ? true : false);
            sub_0000000143CAD760(&tLocal3.p140);
        }
        sub_0000000143CAB8B0(&tLocal3);
    }
    return *(bool*)&nLocal1;
}
