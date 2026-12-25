// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CACBB0;
struct Object_143D3E040;
struct Object_143D3FAA0;
struct Object_143D42690;
struct Object_143D426B0;
struct Object_143D48830;
struct Object_143D240D0;
struct Object_143D240D0_1;
struct Object_143D240D0_2;
struct Object_143D240D0_3;
struct Object_143D240D0_4;
struct Object_143D240D0_5;
struct Object_143D240D0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0xA591F];
    unsigned char nC3AA8;               // 0xC3AA8
};
struct Object_143D240D0_1
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
    char _unk0x148[0x138];
};
struct Object_143D240D0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143D240D0_3
{
    void* p00;                          // 0x00
};
struct Object_143D240D0_4
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x6C];
    unsigned char n80;                  // 0x80
};
struct Object_143D240D0_5
{
    void* p00;                          // 0x00
};

void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143CAB870(void*);   // 0x0000000143CAB870
void sub_0000000143CACBB0(Object_143CACBB0*);   // 0x0000000143CACBB0
void sub_0000000143D31900(void*, void*);   // 0x0000000143D31900
void* sub_0000000143D3E040(Object_143D3E040*);   // 0x0000000143D3E040
void* sub_0000000143D3FAA0(Object_143D3FAA0*);   // 0x0000000143D3FAA0
void* sub_0000000143D422D0(void*, void*);   // 0x0000000143D422D0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D42690(Object_143D42690*);   // 0x0000000143D42690
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D427C0(void*);   // 0x0000000143D427C0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D48830(Object_143D48830*, void*, unsigned char);   // 0x0000000143D48830
bool sub_0000000143D49350(Object_143D48830*, void**, void*);   // 0x0000000143D49350

// 0x0000000143D240D0
bool sub_0000000143D240D0(Object_143D240D0* pArg1, void* pArg2, Object_143D240D0_5* pArg3, Object_143D240D0_2* pArg4)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg2)))
    {
        Object_143D240D0_1 tLocal3;
        sub_0000000143D3E040((Object_143D3E040*)(&tLocal3));
        pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x72C), 0);
        void* pLocal4 = &pArg1->nC3AA8;
        if (sub_0000000143D49350((Object_143D48830*)pLocal4, (void**)pArg3, &tLocal3))
        {
            if (sub_0000000143D42690((Object_143D42690*)(&tLocal3)))
            {
                void* pLocal5 = &pArg1->n1E188;
                if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal5, ((Object_143D240D0_3*)sub_0000000143D427C0(&tLocal3))->p00)))
                {
                    void* pLocal6 = &pArg1->n1E188;
                    sub_00000001404B7B80(&((Object_143D240D0_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal6, ((Object_143D240D0_3*)sub_0000000143D427C0(&tLocal3))->p00)))->n80);
                }
            }
            nLocal1 = 1;
            void* pLocal7 = &pArg1->n1E188;
            sub_00000001405FE470(&((Object_143D240D0_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal7, pArg2)))->n80, pArg3);
            sub_0000000143D3FAA0((Object_143D3FAA0*)(&tLocal3.p140));
            tLocal3.p140 = pArg2;
            void* pLocal8 = &pArg1->nC3AA8;
            sub_0000000143D31900(sub_0000000143D422D0(pLocal8, pArg3->p00), &tLocal3.p140);
            void* pLocal9 = &pArg1->nC3AA8;
            void* pLocal10 = &pArg1->n1E188;
            sub_0000000143D48830((Object_143D48830*)pLocal9, pArg3->p00, ((Object_143D240D0_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal10, pArg2)))->n10 > 0 ? true : false);
            sub_0000000143CACBB0((Object_143CACBB0*)(&tLocal3.p140));
        }
        sub_0000000143CAB870(&tLocal3);
    }
    return *(bool*)&nLocal1;
}
