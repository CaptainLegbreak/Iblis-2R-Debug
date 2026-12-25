// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D2A6C0;
struct Object_143D25A80;
struct Object_143D25A80_1;
struct Object_143D25A80_2;
struct Object_143D25A80_3;
struct Object_143D25A80_4;
struct Object_143D25A80_5;
struct Object_143D25A80_6;
struct Object_143D25A80_7;
struct Object_143D25A80
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143D25A80_1
{
    long long _unk0x00[5];
};
struct Object_143D25A80_2
{
    void* _unk0x00[5];
};
struct Object_143D25A80_3
{
    void* _unk0x00[3];
};
struct Object_143D25A80_4
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0x4E57B7];
    unsigned char n503940;              // 0x503940
};
struct Object_143D25A80_5
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_143D25A80_6
{
    void* p00;                          // 0x00
};
struct Object_143D25A80_7
{
    void* p00;                          // 0x00
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
extern char g_000000014861332F[];   // 0x000000014861332F
extern char g_0000000148613353[];   // 0x0000000148613353
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C89D80(void*, int);   // 0x0000000143C89D80
void sub_0000000143C89DC0(void*, int);   // 0x0000000143C89DC0
void sub_0000000143C89E00(void*, int);   // 0x0000000143C89E00
bool sub_0000000143D24370(void*, void*, void*, void*, unsigned char);   // 0x0000000143D24370
int sub_0000000143D2A6C0(Object_143D2A6C0*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D31480(void*, void*);   // 0x0000000143D31480
bool sub_0000000143D37310(void*, void*, void*, void*, void*);   // 0x0000000143D37310
void* sub_0000000143D394F0(void*, void*, void*, void*, void*);   // 0x0000000143D394F0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
// iblis: differs the object is seen here through a placeholder type of this unit
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143D25A80
bool sub_0000000143D25A80(Object_143D25A80_4* pArg1, void* pArg2, Object_143D25A80_6* pArg3, unsigned char nArg4, Object_143D25A80* pArg5)
{
    pArg5->n24 != 2 || (_wassert(L"lockVariant.lockTypeInUse != AccountLockVariant::LockType::NUM_LOCK_TYPE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x80F), 0);
    unsigned char nLocal1 = 0;
    Object_143D25A80_1 tLocal2;
    GameAccountHandle(&tLocal2);
    sub_0000000143C89D80(&tLocal2, *(int*)&pArg2);
    sub_0000000143C89E00(&tLocal2, 100);
    sub_0000000143C89DC0(&tLocal2, 0x4F5349);
    Object_143D25A80_2 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_143D25A80_3 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = pArg1;
    void* pLocal8 = (void*)sub_0000000143D2A6C0;
    void* pLocal11;
    void* pLocal10;
    unsigned char nLocal9 = (unsigned char)sub_0000000143D37310(&pArg1->n503940, &tLocal2, &pLocal10, &pLocal11, sub_0000000143D31480(pLocal3, sub_0000000143D394F0(pLocal5, &pLocal8, &pLocal7, g_000000014861332F, g_0000000148613353)));
    if (!nLocal9 && nArg4)
    {
        LogWrite("BGSAccountStorage", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x819, "Attempted to get and insert presence for non-tracked game account");
    }
    else
    {
        if (nLocal9)
        {
            void* pLocal12 = &pArg1->n1E188;
            if (sub_00000001404B6780(&((Object_143D25A80_5*)sub_0000000143D42830(sub_0000000143D42310(pLocal12, pLocal11)))->n70))
            {
                void* pLocal13 = &pArg1->n1E188;
                pArg3->p00 = ((Object_143D25A80_7*)sub_00000001404B67A0(&((Object_143D25A80_5*)sub_0000000143D42830(sub_0000000143D42310(pLocal13, pLocal11)))->n70))->p00;
                nLocal1 = 1;
            }
            else
            {
                if (nArg4)
                {
                    if (sub_0000000143D24370(pArg1, pLocal11, pArg3, pArg5, 0))
                    {
                        nLocal1 = 1;
                    }
                    else
                    {
                        LogWrite("BGSAccountStorage", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x82B, "Attempted to insert into characterInfo when full of un-evictable elements");
                    }
                }
            }
        }
    }
    unsigned char nLocal14 = nLocal1;
    ((Message_141086010*)(&tLocal2))->Message_141086010::~Message_141086010();
    return *(bool*)&nLocal14;
}
