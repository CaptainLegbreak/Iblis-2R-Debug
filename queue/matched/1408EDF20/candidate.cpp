// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140865D60;
struct Object_140868F80;
struct Object_1408EE5B0;
struct Object_1408EDF20;
struct Object_1408EDF20_1;
struct Object_1408EDF20_2;
struct Object_1408EDF20_3;
struct Object_1408EDF20_4;
struct Object_1408EDF20_5;
struct Object_1408EDF20_6;
struct Object_1408EDF20_7;
struct Object_1408EDF20_8;
struct Object_1408EDF20
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned char n90;                  // 0x90
};
struct Object_1408EDF20_1
{
    void* _unk0x00[5];
};
struct Object_1408EDF20_2
{
    void* _unk0x00[5];
};
struct Object_1408EDF20_3
{
    void* p00;                          // 0x00
};
struct Object_1408EDF20_4
{
    long long _unk0x00[5];
};
struct Object_1408EDF20_5
{
    long long _unk0x00[5];
};
struct Object_1408EDF20_6
{
    void* _unk0x00[2];
};
struct Object_1408EDF20_7
{
    long long _unk0x00[5];
};
struct Object_1408EDF20_8
{
    void* _unk0x00[2];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140679130(void*);   // 0x0000000140679130
bool sub_000000014067A300(void*, void*);   // 0x000000014067A300
bool sub_0000000140865D60(Object_140865D60*);   // 0x0000000140865D60
void* sub_0000000140868380(void*, void*);   // 0x0000000140868380
void* sub_0000000140868FC0(Object_140868F80*, void*, int, Buffer*);   // 0x0000000140868FC0
void* sub_000000014086AD60(void*, void*, void*);   // 0x000000014086AD60
void* sub_000000014086C1C0(void*, void*);   // 0x000000014086C1C0
void sub_000000014086F0C0(void*);   // 0x000000014086F0C0
unsigned char sub_00000001408EE5B0(Object_1408EE5B0*, void*);   // 0x00000001408EE5B0
void* sub_00000001408F0FC0(void*);   // 0x00000001408F0FC0
void* sub_00000001408F1040(void*);   // 0x00000001408F1040
void* sub_00000001408F15F0(void*, void*);   // 0x00000001408F15F0
void* sub_00000001408F1750(void*, void*);   // 0x00000001408F1750
extern "C" char* strtok(char*, const char*);

// 0x00000001408EDF20
void sub_00000001408EDF20(Object_1408EDF20* pArg1, void* pArg2)
{
    sub_000000014086F0C0(pArg2);
    void* pLocal1 = pArg1->p00;
    Object_1408EDF20_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = D2Value1414FAA90Strc(pLocal2, &pArg1->n90);
    int nLocal5 = pArg1->n88;
    Object_1408EDF20_2 tLocal6;
    sub_0000000140868FC0((Object_140868F80*)pLocal1, &tLocal6, nLocal5, (Buffer*)pLocal4);
    void* pLocal7 = &tLocal6;
    void* pLocal8;
    sub_00000001408F15F0(pLocal7, &pLocal8);
    void* pLocal9;
    sub_00000001408F1750(pLocal7, &pLocal9);
    for (; sub_000000014067A300(&pLocal8, &pLocal9); sub_00000001408F1040(&pLocal8))
    {
        void* pLocal10 = ((Object_1408EDF20_3*)sub_00000001408F0FC0(&pLocal8))->p00;
        if (sub_00000001408EE5B0((Object_1408EE5B0*)pArg1, pLocal10))
        {
            if (sub_0000000140865D60((Object_140865D60*)pLocal10))
            {
                Object_1408EDF20_4 tLocal11;
                sub_0000000140868380(pLocal10, &tLocal11);
                void* pLocal12 = (void*)",";
                void* pLocal13 = strtok((char*)c_str(&tLocal11), (const char*)pLocal12);
                unsigned char nLocal16;
                Object_1408EDF20_5 tLocal15;
                void* pLocal14 = sub_000000014086C1C0(pArg2, String_143E5C680(&tLocal15, pLocal13, (unsigned long long)Allocator_143E5C680(&nLocal16)));
                Object_1408EDF20_6 tLocal17;
                sub_000000014086AD60(pLocal14, &tLocal17, &pLocal10);
                FreeBuffer(*(Buffer*)(&tLocal15));
                FreeBuffer(*(Buffer*)(&tLocal11));
            }
            else
            {
                Object_1408EDF20_7 tLocal19;
                void* pLocal18 = sub_000000014086C1C0(pArg2, sub_0000000140868380(pLocal10, &tLocal19));
                Object_1408EDF20_8 tLocal20;
                sub_000000014086AD60(pLocal18, &tLocal20, &pLocal10);
                FreeBuffer(*(Buffer*)(&tLocal19));
            }
        }
    }
    sub_0000000140679130(&tLocal6);
}
