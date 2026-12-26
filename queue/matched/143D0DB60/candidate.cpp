// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14033E540;
struct Object_143D0E8D0;
struct Object_143D0E9B0;
struct Object_143D0EA90;
struct Object_143D0EB50;
struct Object_143D11580;
struct Object_143D116C0;
struct Object_143D11750;
struct Object_143D117E0;
struct Object_143D12F40;
struct Object_143DA9510;
struct Object_143DA99B0;
struct Object_1447F4470;
struct Object_1447F44C0;
struct Object_14487E6B0;
struct Object_1448B3E20;
struct Object_143D0DB60;
struct Object_143D0DB60_1;
struct Object_143D0DB60_2;
struct Object_143D0DB60_3;
struct Object_143D0DB60_4;
struct Object_143D0DB60_5;
struct Object_143D0DB60_6;
struct Object_143D0DB60_7;
struct Object_143D0DB60_8;
struct Object_143D0DB60_9;
struct Object_143D117E0
{
    Object_143D117E0(void*&&, Object_143D0DB60*&&, void*, void*, void*);   // 0x0000000143D117E0
    Object_143D117E0(const Object_143D117E0&);
    void* _unk0x00[3];
};
struct Object_143D11750
{
    Object_143D11750(void*&&, Object_143D0DB60*&&, void*);   // 0x0000000143D11750
    Object_143D11750(const Object_143D11750&);
    void* _unk0x00[3];
};
struct Object_143D11580
{
    Object_143D11580(void*&&, Object_143D0DB60*&&, void*);   // 0x0000000143D11580
    Object_143D11580(const Object_143D11580&);
    void* _unk0x00[3];
};
struct Object_143D116C0
{
    Object_143D116C0(void*&&, Object_143D0DB60*&&, void*);   // 0x0000000143D116C0
    Object_143D116C0(const Object_143D116C0&);
    void* _unk0x00[3];
};
struct Object_143D0DB60
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};
struct Object_143D0DB60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143D0DB60_2
{
    void* p00;                          // 0x00
};
struct Object_143D0DB60_3
{
    long long _unk0x00[6];
};
struct Object_143D0DB60_4
{
    void* p00;                          // 0x00
};
struct Object_143D0DB60_5
{
    long long _unk0x00[6];
};
struct Object_143D0DB60_6
{
    char _unk0x00[0x78];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
};
struct Object_143D0DB60_7
{
    long long _unk0x00[6];
};
struct Object_143D0DB60_8
{
    void* p00;                          // 0x00
};
struct Object_143D0DB60_9
{
    long long _unk0x00[1];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148603B6F[];   // 0x0000000148603B6F
extern char g_0000000148603B97[];   // 0x0000000148603B97
extern char g_0000000148603BBB[];   // 0x0000000148603BBB
extern char g_0000000148603C3F[];   // 0x0000000148603C3F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
int sub_000000014197C4A0();   // 0x000000014197C4A0
void* sub_0000000142A16D80(void*, int);   // 0x0000000142A16D80
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void sub_0000000143C7BDF0(void*);   // 0x0000000143C7BDF0
int sub_0000000143C82380(void*);   // 0x0000000143C82380
void* sub_0000000143CA8E60(void*, void*, void*);   // 0x0000000143CA8E60
float sub_0000000143CAAF70(void*);   // 0x0000000143CAAF70
void sub_0000000143CAB7B0(void*);   // 0x0000000143CAB7B0
void sub_0000000143CAD2D0(void*);   // 0x0000000143CAD2D0
float sub_0000000143CAD300(void*);   // 0x0000000143CAD300
void sub_0000000143D0E8D0(Object_143D0E8D0*, int, void*, void*);   // 0x0000000143D0E8D0
void sub_0000000143D0E9B0(Object_143D0E9B0*, void*);   // 0x0000000143D0E9B0
void sub_0000000143D0EA90(Object_143D0EA90*, int*);   // 0x0000000143D0EA90
void sub_0000000143D0EB50(Object_143D0EB50*, int*);   // 0x0000000143D0EB50
void sub_0000000143D0F740(void*, Object_143D11580);   // 0x0000000143D0F740
// iblis: differs an object is passed by value
void sub_0000000143D0F960(void*, Object_143D116C0);   // 0x0000000143D0F960
// iblis: differs an object is passed by value
void sub_0000000143D0FA70(void*, Object_143D11750);   // 0x0000000143D0FA70
// iblis: differs an object is passed by value
void sub_0000000143D0FB80(void*, Object_143D117E0);   // 0x0000000143D0FB80
// iblis: differs an object is passed by value
void* sub_0000000143D11B30(void*);   // 0x0000000143D11B30
void* sub_0000000143D11C60(void*);   // 0x0000000143D11C60
void* sub_0000000143D12F40(Object_143D12F40*);   // 0x0000000143D12F40
void sub_0000000143D13370(void*);   // 0x0000000143D13370
void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void sub_0000000143D133D0(void*, void*);   // 0x0000000143D133D0
void* sub_0000000143D13410(void*, void*);   // 0x0000000143D13410
void* sub_0000000143D13510(void*, void*);   // 0x0000000143D13510
int sub_0000000143D14C00(void*);   // 0x0000000143D14C00
void* sub_0000000143DA9510(Object_143DA9510*, void*, void*);   // 0x0000000143DA9510
void* sub_0000000143DA99B0(Object_143DA99B0*, void*);   // 0x0000000143DA99B0
void* sub_00000001447F4470(Object_1447F4470*, void*, void*);   // 0x00000001447F4470
void* sub_00000001447F44C0(Object_1447F44C0*, void*, void*);   // 0x00000001447F44C0
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
void* sub_000000014488C0B0(void*, void*, void*);   // 0x000000014488C0B0
void* sub_000000014488C140(void*, unsigned char);   // 0x000000014488C140
void* sub_00000001448B3E20(Object_1448B3E20*, void*, void*);   // 0x00000001448B3E20

// 0x0000000143D0DB60
void sub_0000000143D0DB60(Object_143D0DB60* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    if (pArg1->p18)
    {
        Object_143D0DB60_1 tLocal1 = {};
        char aLocal2[96];
        sub_000000014488C140(aLocal2, tLocal1.n00);
        if (!nArg2)
        {
            unsigned char nLocal4;
            void* pLocal3 = Allocator_143E5C680(&nLocal4);
            void* pLocal5 = ((Object_143D0DB60_2*)sub_0000000143D11C60(pArg4))->p00;
            Object_143D0DB60_3 tLocal6;
            sub_0000000143CA8E60(&tLocal6, pLocal5, pLocal3);
            unsigned char nLocal8;
            void* pLocal7 = Allocator_143E5C680(&nLocal8);
            void* pLocal9 = ((Object_143D0DB60_4*)sub_0000000143D11B30(pArg4))->p00;
            Object_143D0DB60_5 tLocal10;
            sub_0000000143CA8E60(&tLocal10, pLocal9, pLocal7);
            if (!sub_00000001403975D0(&tLocal6) && sub_000000014033E540((Object_14033E540*)(&tLocal6), (void*)"@", 0) == (void*)-1)
            {
                char aLocal11[36];
                sub_0000000143D133D0(&tLocal6, sub_000000014144B080(aLocal11, &tLocal6, (void*)"@blizzard.com"));
                FreeBuffer(*(Buffer*)aLocal11);
            }
            if (sub_00000001403975D0(&tLocal10))
            {
                sub_0000000143D13410(&tLocal10, (void*)"blizzard1");
            }
            char aLocal12[96];
            sub_0000000143D13510(aLocal2, sub_000000014488C0B0(aLocal12, &tLocal6, &tLocal10));
            sub_0000000143CAD2D0(aLocal12);
            sub_0000000143CAAF70(&tLocal10);
            sub_0000000143CAAF70(&tLocal6);
        }
        Object_143D0DB60_6 tLocal13;
        sub_0000000143D12F40((Object_143D12F40*)(&tLocal13));
        Erase((char*)&tLocal13 + 40, pArg5);
        if (sub_00000001403975D0((char*)&tLocal13 + 40))
        {
            char aLocal14[40];
            String_000000014005D040((char*)&tLocal13 + 40, sub_0000000142A16D80(aLocal14, sub_0000000143C82380(pArg1->p18)));
            FreeBuffer(*(Buffer*)aLocal14);
        }
        switch (sub_000000014197C4A0())
        {
        case 2:
            sub_0000000140387B90((LootFilterString*)((char*)&tLocal13 + 80), (void*)"STEA");
            sub_0000000140387B90((LootFilterString*)(&tLocal13), (void*)"OSI");
            break;
        case 3:
            sub_0000000140387B90((LootFilterString*)((char*)&tLocal13 + 80), (void*)"UBI");
            sub_0000000140387B90((LootFilterString*)(&tLocal13), (void*)"OSI");
            break;
        default:
            sub_0000000140387B90((LootFilterString*)(&tLocal13), nArg2 ? (void*)"OSI" : (void*)"App");
        }
        tLocal13.n78 = sub_0000000143D14C00(pArg1->p18);
        Object_143D0DB60_7 tLocal15;
        sub_0000000140387B90((LootFilterString*)(&tLocal15), g_0000000148603B6F);
        if (!pArg1->n20)
        {
            void* pLocal16 = sub_0000000143C754F0(pArg1->p18);
            char aLocal17[40];
            sub_0000000143D0FB80(aLocal17, Object_143D117E0((void*)((void*)sub_0000000143D0E8D0), +pArg1, g_0000000148603B97, g_0000000148603BBB, g_0000000148603C3F));
            char aLocal18[40];
            sub_00000001447F4470((Object_1447F4470*)pLocal16, aLocal18, aLocal17);
            ((sub_0000000140064930_Slot*)aLocal18)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
            sub_0000000143C7BDF0(aLocal17);
            void* pLocal19 = sub_0000000143C754F0(pArg1->p18);
            char aLocal20[40];
            sub_0000000143D0FA70(aLocal20, Object_143D11750((void*)((void*)sub_0000000143D0E9B0), +pArg1, g_0000000148603B97));
            char aLocal21[40];
            sub_00000001447F44C0((Object_1447F44C0*)pLocal19, aLocal21, aLocal20);
            ((sub_0000000140064930_Slot*)aLocal21)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
            sub_0000000143D13370(aLocal20);
            void* pLocal22 = sub_000000014487E6B0((Object_14487E6B0*)pArg1->p18);
            char aLocal23[40];
            sub_0000000143D0F740(aLocal23, Object_143D11580((void*)((void*)sub_0000000143D0EA90), +pArg1, g_0000000148603BBB));
            char aLocal24[48];
            sub_00000001448B3E20((Object_1448B3E20*)pLocal22, aLocal24, aLocal23);
            ((sub_0000000140064930_Slot*)aLocal24)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
            sub_0000000143D133A0(aLocal23);
            void* pLocal25 = pArg1->p18;
            char aLocal26[40];
            sub_0000000143D0F960(aLocal26, Object_143D116C0((void*)((void*)sub_0000000143D0EB50), +pArg1, g_0000000148603B97));
            sub_0000000143DA99B0((Object_143DA99B0*)pLocal25, aLocal26);
            sub_0000000143CAB7B0(aLocal26);
            pArg1->n20 = 1;
        }
        void* pLocal27 = pArg1->p18;
        sub_0000000143DA9510((Object_143DA9510*)pLocal27, &tLocal13, aLocal2);
        void* pLocal28;
        *(Object_143D0DB60_9*)&pArg1->p08 = *(Object_143D0DB60_9*)&((Object_143D0DB60_8*)sub_00000001403EF270(&pLocal28))->p00;
        pArg1->n04 = 1;
        pArg1->n00 = 0;
        sub_0000000143CAD300(&tLocal13);
        sub_0000000143CAD2D0(aLocal2);
    }
}
