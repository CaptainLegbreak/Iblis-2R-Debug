// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14033E540;
struct Object_140384160;
struct Object_14039A230;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_14069E330;
struct Object_140735120;
struct Object_1408F4A50;
struct Object_14159B320;
struct Object_14159B370;
struct Object_14159BFF0_1;
struct Object_14159FF70;
struct Object_1415A2610;
struct Object_1415A2E60;
struct Object_1415A2ED0;
struct Object_1415A3480;
struct Object_1415B0C80;
struct Object_1415F3210;
struct Object_142A47E70;
struct Object_14159B5F0;
struct Object_14159B5F0_1;
struct Object_14159B5F0_2;
struct Object_14159B5F0_3;
struct Object_14159B5F0_4;
struct Object_14159B5F0_5;
struct Object_14159B5F0_6;
struct Object_14159B5F0_7;
struct Object_14159B5F0_8;
struct Object_14159B5F0_9;
struct Object_14159B5F0_10;
struct Object_14159B5F0_11;
struct Object_14159B5F0_12;
struct Object_14159B5F0_13;
struct Object_14159B5F0_14;
struct Object_14159B5F0_15;
struct Object_14159B5F0_16;
struct Object_14159B5F0_15;
struct Object_14159B5F0_15;
struct Object_14159B5F0_19;
struct Object_14159B5F0_20;
struct Object_14159B5F0_21;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14159B5F0
{
    char _unk0x00[0x120];
    int n120;                           // 0x120
    int n124;                           // 0x124
    char _unk0x128[0x28];
};
struct Object_14159B5F0_1
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_14159B5F0_3
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_4
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14159B5F0_6
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_7
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14159B5F0_9
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_10
{
    long long _unk0x00[130];
};
struct Object_14159B5F0_11
{
    long long _unk0x00[5];
};
struct Object_14159B5F0_12
{
    void* _unk0x00[2];
};
struct Object_14159B5F0_13
{
    void* _unk0x00[2];
};
struct Object_14159B5F0_14
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14159B5F0_15
{
    long long _unk0x00[2];
};
struct Object_14159B5F0_16
{
    char _unk0x00[0x278];
    int n278;                           // 0x278
    unsigned char n27C;                 // 0x27C
};
struct Object_14159B5F0_19
{
    char _unk0x00[0x304];
    int n304;                           // 0x304
};
struct Object_14159B5F0_20
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14159B5F0_21
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern void* g_0000000145C83470;   // 0x0000000145C83470
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140451970();   // 0x0000000140451970
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_0000000140735120(Object_140735120*);   // 0x0000000140735120
int sub_00000001408F4A50(Object_1408F4A50*, int);   // 0x00000001408F4A50
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_000000014158F810();   // 0x000000014158F810
bool sub_000000014159B320(Object_14159B320*);   // 0x000000014159B320
void* sub_000000014159B370(Object_14159B370*, int);   // 0x000000014159B370
void* sub_000000014159BFF0(void*, void*, Object_14159BFF0_1*);   // 0x000000014159BFF0
void* sub_000000014159DBE0(void*, void*);   // 0x000000014159DBE0
void* sub_000000014159E560(void*, void*);   // 0x000000014159E560
void* sub_000000014159FF70(Object_14159FF70*);   // 0x000000014159FF70
void sub_00000001415A0A30(void*);   // 0x00000001415A0A30
void sub_00000001415A2610(Object_1415A2610*);   // 0x00000001415A2610
void* sub_00000001415A2E60(Object_1415A2E60*, void*);   // 0x00000001415A2E60
void* sub_00000001415A2ED0(Object_1415A2ED0*);   // 0x00000001415A2ED0
void sub_00000001415A3480(Object_1415A3480*, void*);   // 0x00000001415A3480
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
bool sub_00000001415F29A0(void*, void*);   // 0x00000001415F29A0
// iblis: differs the result is used here
void sub_00000001415F3210(Object_1415F3210*, void*);   // 0x00000001415F3210
Object_14159B5F0_15 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0

// 0x000000014159B5F0
void sub_000000014159B5F0(Object_14159B5F0_19* pArg1, void* pArg2, int nArg3)
{
    Object_14159B5F0_16* pLocal1 = (Object_14159B5F0_16*)sub_000000014159B370((Object_14159B370*)pArg1, nArg3);
    void* pLocal2 = sub_000000014159E560(pArg2, (void*)"MessageText");
    if (pLocal2)
    {
        sub_00000001415A2610((Object_1415A2610*)pLocal2);
        Object_14159B5F0 tLocal3;
        sub_000000014159BFF0(pArg1, &tLocal3, (Object_14159BFF0_1*)pLocal1);
        Object_14159B5F0_2* pLocal4 = (Object_14159B5F0_2*)sub_000000014033E540((Object_14033E540*)(&tLocal3), g_0000000145C83470, 0);
        if (pLocal4 != (void*)-1)
        {
            void* pLocal5 = (void*)3;
            Object_14159B5F0_1 tLocal6;
            substr((Object_14039A230*)(&tLocal3), &tLocal6, (unsigned long long)(&pLocal4->n03), (void*)0xFFFFFFFFFFFFFFFFULL);
            Object_14159B5F0_5* pLocal7 = (Object_14159B5F0_5*)sub_000000014033E540((Object_14033E540*)(&tLocal6), (void*)".", 0);
            if (pLocal7 != (void*)-1)
            {
                Object_14159B5F0_3 tLocal9;
                int nLocal8 = sub_000000014376F4A0(substr((Object_14039A230*)(&tLocal6), &tLocal9, 0, pLocal7), 0, 10);
                FreeBuffer(*(Buffer*)(&tLocal9));
                Object_14159B5F0_4 tLocal10;
                String_000000014005D040(&tLocal6, substr((Object_14039A230*)(&tLocal6), &tLocal10, (unsigned long long)(&pLocal7->n01), (void*)0xFFFFFFFFFFFFFFFFULL));
                FreeBuffer(*(Buffer*)(&tLocal10));
                Object_14159B5F0_8* pLocal11 = (Object_14159B5F0_8*)sub_000000014033E540((Object_14033E540*)(&tLocal6), (void*)".", 0);
                if (pLocal11 != (void*)-1)
                {
                    Object_14159B5F0_6 tLocal13;
                    int nLocal12 = sub_000000014376F4A0(substr((Object_14039A230*)(&tLocal6), &tLocal13, 0, pLocal11), 0, 10);
                    FreeBuffer(*(Buffer*)(&tLocal13));
                    Object_14159B5F0_7 tLocal14;
                    substr((Object_14039A230*)(&tLocal6), &tLocal14, (unsigned long long)(&pLocal11->n01), (void*)0xFFFFFFFFFFFFFFFFULL);
                    char aLocal15[1040];
                    sub_0000000140735120((Object_140735120*)aLocal15);
                    if (sub_00000001415F29A0(&tLocal14, aLocal15))
                    {
                        Object_14159B5F0_9 tLocal16;
                        unsigned char nLocal17;
                        String_143E5C680(&tLocal16, (void const*)": ", (unsigned long long)Allocator_143E5C680(&nLocal17));
                        sub_000000014033D8E0(&tLocal16, StrGetStringByKey(Object_140384160((void*)"colorcode")));
                        void* pLocal18 = sub_00000001404819E0((Object_1404819E0*)(&tLocal3), (Object_1404819E0_1*)(&tLocal16), 0);
                        if (pLocal18 != (void*)-1)
                        {
                            pLocal18 = (char*)pLocal18 + (long long)sub_0000000140363840(&tLocal16) + 1;
                            nLocal8 += *(int*)((char*)&pLocal18 + 0);
                            sub_000000014159FF70((Object_14159FF70*)(&tLocal3.n120));
                            tLocal3.n120 = nLocal8;
                            tLocal3.n124 = nLocal12;
                            Object_14159B5F0_10 tLocal19;
                            sub_000000014159DBE0(&tLocal19, aLocal15);
                            sub_00000001415F3210((Object_1415F3210*)pLocal2, &tLocal3.n120);
                            sub_00000001415A0A30(&tLocal3.n120);
                        }
                        FreeBuffer(*(Buffer*)(&tLocal16));
                    }
                    FreeBuffer(*(Buffer*)(&tLocal14));
                }
            }
            Object_14159B5F0_11 tLocal21;
            void* pLocal20 = substr((Object_14039A230*)(&tLocal3), &tLocal21, 0, pLocal4);
            Object_14159B5F0_12 tLocal22;
            ((sub_00000001403C03E0_Pair*)pLocal20)->Make(&tLocal22);
            sub_00000001415A3480((Object_1415A3480*)pLocal2, &tLocal22);
            FreeBuffer(*(Buffer*)(&tLocal21));
            FreeBuffer(*(Buffer*)(&tLocal6));
        }
        else
        {
            Object_14159B5F0_13 tLocal23;
            ((sub_00000001403C03E0_Pair*)(&tLocal3))->Make(&tLocal23);
            sub_00000001415A3480((Object_1415A3480*)pLocal2, &tLocal23);
        }
        if (GetRenderingToHD())
        {
            void* pLocal24 = sub_000000014158F810();
            int nLocal25 = sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451970());
            int nLocal26 = sub_00000001408F4A50((Object_1408F4A50*)pLocal24, nLocal25);
            ((Object_14159B5F0_14*)sub_00000001415A2ED0((Object_1415A2ED0*)pLocal2))->n04 = nLocal26;
        }
        void* pLocal28;
        if (GetRenderingToHD())
        {
            Object_14159B5F0_15 tLocal27;
            tLocal27 = *(Object_14159B5F0_15*)(&pLocal1->n27C);
            pLocal28 = &tLocal27;
        }
        else
        {
            Object_14159B5F0_15 tLocal29 = sub_00000001416D5F80(pLocal1->n278, 5);
            pLocal28 = &tLocal29;
        }
        void* pLocal30 = pLocal28;
        *(Object_14159B5F0_15*)(&((Object_14159B5F0_14*)sub_00000001415A2ED0((Object_1415A2ED0*)pLocal2))->n08) = *(Object_14159B5F0_15*)pLocal30;
        if (sub_000000014159B320((Object_14159B320*)pArg1) && !GetRenderingToHD())
        {
            Object_14159B5F0_21 tLocal31;
            sub_00000001415B0C80((Object_1415B0C80*)pArg2, (int)((float)((Object_14159B5F0_20*)sub_00000001415A2E60((Object_1415A2E60*)pLocal2, &tLocal31))->n08 / sub_000000014069E380((Object_14069E330*)pArg1)) + pArg1->n304);
        }
        ((Inner_141321170*)(&tLocal3))->Inner_141321170::~Inner_141321170();
    }
}
