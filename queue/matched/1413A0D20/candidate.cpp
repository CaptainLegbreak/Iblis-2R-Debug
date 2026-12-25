// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_14117EA10;
struct Object_1411B0170_1;
struct Object_14137AF00;
struct sub_000000014033A950_Object;
struct Object_1413A0D20;
struct Object_1413A0D20_1;
struct Object_1413A0D20_2;
struct Object_1413A0D20_3;
struct Object_1413A0D20_4;
struct Object_1413A0D20_5;
struct Object_1413A0D20_6;
struct Object_1413A0D20_7;
struct Object_1413A0D20_8;
struct Object_1413A0D20_9;
struct Object_1413A0D20_10;
struct Object_1413A0D20_11;
struct Object_1413A0D20
{
    long long _unk0x00[12];
};
struct Object_1413A0D20_1
{
    Object_1413A0D20_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1413A0D20_2
{
    char _unk0x00[0x1778];
    unsigned char n1778;                // 0x1778
    char _unk0x1779[0x1F];
    unsigned char n1798;                // 0x1798
};
struct Object_1413A0D20_3
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1413A0D20_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1413A0D20_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_1413A0D20_6
{
    void* p00;                          // 0x00
};
struct Object_1413A0D20_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1413A0D20_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1413A0D20_9
{
    long long _unk0x00[24];
};
struct alignas(8) Object_1413A0D20_10
{
    void* _unk0x00[39];
};
struct Object_1413A0D20_11
{
    void* _unk0x00[2];
};

struct sub_00000001403FF9C0_Value
{
    ~sub_00000001403FF9C0_Value();   // 0x00000001403FC450
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_000000014052C8F0(void*, void*, void*, int);   // 0x000000014052C8F0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* sub_000000014117EA10(Object_14117EA10*, void*, void*);   // 0x000000014117EA10
void sub_000000014117EA70(void*, void*, void*);   // 0x000000014117EA70
void sub_000000014117EAD0(void*, void*, void*);   // 0x000000014117EAD0
void sub_000000014117EB30(void*, void*, void*);   // 0x000000014117EB30
void* sub_00000001411B0170(void*, Object_1411B0170_1*, int, int);   // 0x00000001411B0170
void* sub_000000014137AF00(Object_14137AF00*, void*);   // 0x000000014137AF00
void sub_00000001413F65A0(void*, void*);   // 0x00000001413F65A0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x00000001413A0D20
void sub_00000001413A0D20(Object_1413A0D20_1* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 3)
    {
        return;
    }
    Object_1413A0D20 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (!LoadDocument((FJSONUtils*)(&tLocal1), pLocal3, pLocal2, (void*)"unknown file"))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    int nLocal4 = 0;
    char aLocal5[16];
    sub_000000014117EA70(aLocal5, (void*)"players", &nLocal4);
    int nLocal6 = 1;
    char aLocal7[16];
    sub_000000014117EAD0(aLocal7, (void*)"monsters", &nLocal6);
    int nLocal8 = 2;
    char aLocal9[16];
    sub_000000014117EA70(aLocal9, (void*)"objects", &nLocal8);
    int nLocal10 = 3;
    char aLocal11[16];
    sub_000000014117EAD0(aLocal11, (void*)"missiles", &nLocal10);
    int nLocal12 = 4;
    char aLocal13[16];
    sub_000000014117EA10((Object_14117EA10*)aLocal13, (void*)"items", &nLocal12);
    int nLocal14 = 5;
    char aLocal15[16];
    sub_000000014117EB30(aLocal15, (void*)"roomtiles", &nLocal14);
    void* pLocal16;
    Lock_143E5C680(&pLocal16, &pArg1->p00->n1798);
    void* pLocal17 = &pArg1->p00->n1778;
    void* pLocal18 = sub_000000014137AF00((Object_14137AF00*)pLocal17, &pArg1->n08);
    Object_1413A0D20_3* pLocal19 = (Object_1413A0D20_3*)aLocal5;
    Object_1413A0D20_4* pLocal20 = (Object_1413A0D20_4*)pLocal19;
    void* pLocal21 = &pLocal19->n60;
    for (; pLocal20 != pLocal21; pLocal20 = (Object_1413A0D20_4*)(&pLocal20->n10))
    {
        Object_1413A0D20_5* pLocal22 = (Object_1413A0D20_5*)pLocal20;
        void* pLocal23;
        sub_000000014035CE50(&tLocal1, &pLocal23, pLocal22->p00);
        void* pLocal25;
        void* pLocal24 = &pLocal25;
        void* pLocal26;
        if (sub_0000000140357070(&pLocal23, ((Object_1413A0D20_6*)sub_00000001403541B0((void**)pLocal24, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal26)))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1413A0D20_7*)sub_00000001403574D0(&pLocal23))->n10)))
        {
            void* pLocal27 = &((Object_1413A0D20_7*)sub_00000001403574D0(&pLocal23))->n10;
            void* pLocal28;
            sub_000000014044D900(pLocal27, &pLocal28);
            void* pLocal29 = &pLocal28;
            Object_1413A0D20_8* pLocal30 = (Object_1413A0D20_8*)sub_0000000140450A00(pLocal29);
            void* pLocal31 = sub_0000000140450BA0(pLocal29);
            for (; pLocal30 != pLocal31; pLocal30 = (Object_1413A0D20_8*)(&pLocal30->n10))
            {
                void* pLocal32 = pLocal30;
                if (!sub_000000014035E5A0((Object_14035E5A0*)pLocal32))
                {
                    continue;
                }
                Object_1413A0D20_9 tLocal33;
                sub_000000014052EE80(&tLocal33);
                void* pLocal35;
                bool nLocal34 = !sub_000000014052C8F0(sub_00000001403FF9C0(pLocal32, &pLocal35), (void*)"filename", &tLocal33, 0);
                ((sub_00000001403FF9C0_Value*)(&pLocal35))->sub_00000001403FF9C0_Value::~sub_00000001403FF9C0_Value();
                if (nLocal34)
                {
                    FreeBuffer(*(Buffer*)(&tLocal33));
                    continue;
                }
                int nLocal36 = pLocal22->n08;
                Object_1413A0D20_10 tLocal38;
                void* pLocal37 = &tLocal38;
                void* pLocal39 = sub_0000000140B45650(pLocal37, &tLocal33);
                Object_1413A0D20_11 tLocal40;
                sub_00000001411B0170(&tLocal40, (Object_1411B0170_1*)pLocal39, 1, nLocal36);
                sub_00000001413F65A0(pLocal18, &tLocal40);
                ((SharedRef_141066C60*)(&tLocal40))->SharedRef_141066C60::~SharedRef_141066C60();
                FreeBuffer(*(Buffer*)(&tLocal33));
            }
            sub_0000000140444B00(&pLocal28);
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal16));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
