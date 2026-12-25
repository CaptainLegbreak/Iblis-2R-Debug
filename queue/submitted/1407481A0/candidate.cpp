// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2PlayerDataStrc;
struct Object_140384160;
struct Object_14069E330;
struct Object_1406A3DD0;
struct Object_140748F30_1;
struct Object_14074C070;
struct Object_14074C070_1;
struct Object_1415EB890;
struct Object_1415EB9F0;
struct Object_1415EBAC0;
struct UNIT;
struct Object_1407481A0;
struct Object_1407481A0_1;
struct Object_1407481A0_2;
struct Object_1407481A0_3;
struct Object_1407481A0_4;
struct Object_1407481A0_5;
struct Object_1407481A0_6;
struct Object_1407481A0_7;
struct Object_1407481A0_8;
struct Object_1407481A0_9;
struct Object_1407481A0_10;
struct Object_1407481A0_11;
struct Object_1407481A0_12;
struct Object_1407481A0_13;
struct Object_1407481A0_14;
struct Object_1407481A0_15;
struct Object_1407481A0_16;
struct Object_1407481A0_17;
struct Object_1407481A0_18;
struct Object_1407481A0_19;
struct Object_1407481A0_20;
// passed by value
struct Value_1407481A0
{
    Value_1407481A0(const Value_1407481A0&);
    char _unk0x00[0x8];
    int _unk0x08;
};
struct Object_1407481A0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_1407481A0_1
{
    int n00;                            // 0x00
};
struct Object_1407481A0_2
{
    long long _unk0x00[20];
};
struct Object_1407481A0_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_4
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_5
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_6
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_7
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_8
{
    void* _unk0x00[5];
};
struct Object_1407481A0_9
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_10
{
    void* _unk0x00[5];
};
struct Object_1407481A0_11
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_12
{
    void* _unk0x00[5];
};
struct Object_1407481A0_13
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_14
{
    void* _unk0x00[5];
};
struct Object_1407481A0_15
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_16
{
    void* _unk0x00[5];
};
struct Object_1407481A0_17
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_18
{
    void* _unk0x00[5];
};
struct Object_1407481A0_19
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_20
{
    void* _unk0x00[5];
};
struct Interface_1407481A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336860();   // 0x0000000140336860
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_000000014036B020();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
Value_1407481A0 from_c_str(void*);   // 0x0000000140384160
// iblis: differs the object is seen here through a placeholder type of this unit
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_0000000140747460(Object_140748F30_1*, unsigned char);   // 0x0000000140747460
void* sub_000000014074C070(Object_14074C070_1*, Object_14074C070*);   // 0x000000014074C070
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
void* StrGetStringByKey(Value_1407481A0);   // 0x0000000140F44630
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415EB530(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EB530
void sub_00000001415EB890(Object_1415EB890*, int);   // 0x00000001415EB890
void sub_00000001415EB980(void*, int, void*);   // 0x00000001415EB980
void* sub_00000001415EB9F0(Object_1415EB9F0*, int, void*);   // 0x00000001415EB9F0
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380

// 0x00000001407481A0
void sub_00000001407481A0(Object_1407481A0* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal2)
    {
        ((Interface_1407481A0*)pLocal2)->vf9((unsigned char)sub_0000000140336860());
        ((Interface_1407481A0*)pLocal2)->vf10((unsigned char)sub_0000000140336860());
        if (pArg1->n2A8)
        {
            void* pLocal4;
            Object_1407481A0_1* pLocal3 = (Object_1407481A0_1*)sub_000000014069E460(pLocal2, &pLocal4);
            int nLocal5 = pLocal3->n00 / sub_00000001406A3DD0((Object_1406A3DD0*)pLocal2);
            Object_1407481A0_2 tLocal6;
            sub_000000014074C070((Object_14074C070_1*)pLocal2, (Object_14074C070*)(&tLocal6));
            float fLocal7 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal10 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"personal")));
            int nLocal11 = sub_00000001416D2380(pLocal10, &tLocal6, fLocal7);
            float fLocal12 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal15 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"shared")));
            int nLocal16 = sub_00000001416D2380(pLocal15, &tLocal6, fLocal12);
            float fLocal17 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal20 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"materials")));
            int nLocal21 = sub_00000001416D2380(pLocal20, &tLocal6, fLocal17);
            float fLocal22 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal25 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"gems")));
            int nLocal26 = sub_00000001416D2380(pLocal25, &tLocal6, fLocal22);
            if (nLocal11 > nLocal5)
            {
                unsigned char nLocal28;
                void* pLocal27 = Allocator_143E5C680(&nLocal28);
                void* pLocal31 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"personalAbbrev")));
                Object_1407481A0_8 tLocal32;
                String_143E5C680(&tLocal32, pLocal31, (unsigned long long)pLocal27);
                sub_00000001415EB980(pLocal2, 0, &tLocal32);
                FreeBuffer(*(Buffer*)(&tLocal32));
                unsigned char nLocal34;
                void* pLocal33 = Allocator_143E5C680(&nLocal34);
                void* pLocal37 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"personal")));
                Object_1407481A0_10 tLocal38;
                String_143E5C680(&tLocal38, pLocal37, (unsigned long long)pLocal33);
                sub_00000001415EB9F0((Object_1415EB9F0*)pLocal2, 0, &tLocal38);
                FreeBuffer(*(Buffer*)(&tLocal38));
            }
            if (nLocal16 > nLocal5)
            {
                unsigned char nLocal40;
                void* pLocal39 = Allocator_143E5C680(&nLocal40);
                void* pLocal43 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"sharedAbbrev")));
                Object_1407481A0_12 tLocal44;
                String_143E5C680(&tLocal44, pLocal43, (unsigned long long)pLocal39);
                sub_00000001415EB980(pLocal2, 1, &tLocal44);
                FreeBuffer(*(Buffer*)(&tLocal44));
                nLocal1 = 1;
            }
            if (nLocal21 > nLocal5)
            {
                unsigned char nLocal46;
                void* pLocal45 = Allocator_143E5C680(&nLocal46);
                void* pLocal49 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"materialsAbbrev")));
                Object_1407481A0_14 tLocal50;
                String_143E5C680(&tLocal50, pLocal49, (unsigned long long)pLocal45);
                sub_00000001415EB980(pLocal2, 3, &tLocal50);
                FreeBuffer(*(Buffer*)(&tLocal50));
                unsigned char nLocal52;
                void* pLocal51 = Allocator_143E5C680(&nLocal52);
                void* pLocal55 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"materials")));
                Object_1407481A0_16 tLocal56;
                String_143E5C680(&tLocal56, pLocal55, (unsigned long long)pLocal51);
                sub_00000001415EB9F0((Object_1415EB9F0*)pLocal2, 3, &tLocal56);
                FreeBuffer(*(Buffer*)(&tLocal56));
            }
            if (nLocal26 > nLocal5)
            {
                unsigned char nLocal58;
                void* pLocal57 = Allocator_143E5C680(&nLocal58);
                void* pLocal61 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"gemsAbbrev")));
                Object_1407481A0_18 tLocal62;
                String_143E5C680(&tLocal62, pLocal61, (unsigned long long)pLocal57);
                sub_00000001415EB980(pLocal2, 2, &tLocal62);
                FreeBuffer(*(Buffer*)(&tLocal62));
                char nLocal64;
                void* pLocal63 = Allocator_143E5C680(&nLocal64);
                void* pLocal67 = sub_00000001404D02D0(StrGetStringByKey(from_c_str((void*)"gems")));
                Object_1407481A0_20 tLocal68;
                String_143E5C680(&tLocal68, pLocal67, (unsigned long long)pLocal63);
                sub_00000001415EB9F0((Object_1415EB9F0*)pLocal2, 2, &tLocal68);
                FreeBuffer(*(Buffer*)(&tLocal68));
            }
        }
        void* pLocal69 = sub_000000014039CEC0(sub_0000000140367E00());
        void* pLocal70 = pLocal69 ? UnitGetPlayerInfo((UNIT*)pLocal69) : 0;
        if (pLocal70 && sub_0000000140336860() && !sub_000000014036B040())
        {
            sub_0000000140747460((Object_140748F30_1*)pArg1, nLocal1);
        }
        else
        {
            sub_00000001415EB530((Object_1415EBAC0*)pLocal2, 1, 0);
        }
        if (!IsFeatureAvailable(sub_000000014036B020(), 2) && pArg1->n2A8)
        {
            sub_00000001415EB890((Object_1415EB890*)pLocal2, 2);
            sub_00000001415EB890((Object_1415EB890*)pLocal2, 3);
            sub_00000001415EB890((Object_1415EB890*)pLocal2, 4);
        }
    }
    sub_0000000140747460((Object_140748F30_1*)pArg1, nLocal1);
}
