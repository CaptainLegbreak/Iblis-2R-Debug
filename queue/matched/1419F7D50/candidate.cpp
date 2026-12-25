// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1419F7860;
struct Object_1419F7D50;
struct Object_1419F7D50_1;
struct Object_1419F7D50_2;
struct Object_1419F7D50_3;
struct Object_1419F7D50_4;
struct Object_1419F7D50_5;
struct Object_1419F7D50_6;
struct Object_1419F7D50_7;
struct Object_1419F7D50
{
    Object_1419F7D50_1* p00;            // 0x00
    Object_1419F7D50_2* p08;            // 0x08
};
struct Object_1419F7D50_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1419F7D50_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};
struct Object_1419F7D50_3
{
    void* p00;                          // 0x00
};
struct Object_1419F7D50_4
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_1419F7D50_5
{
    long long _unk0x00[5];
};
struct Object_1419F7D50_6
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
};
struct Object_1419F7D50_7
{
    void* _unk0x00[3];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001419F6C50(void*, void*, void*, void*);   // 0x00000001419F6C50
void* sub_00000001419F7860(Object_1419F7860*);   // 0x00000001419F7860
void sub_00000001419F7A70(void*);   // 0x00000001419F7A70
void sub_00000001419F7AF0(void*, void*);   // 0x00000001419F7AF0
bool sub_00000001419F7B70(void*, void*);   // 0x00000001419F7B70
void* sub_00000001419F7BF0(void*);   // 0x00000001419F7BF0
void* sub_00000001419F9C40(void*, void*);   // 0x00000001419F9C40
void sub_00000001419FA040(void*, void*, void*);   // 0x00000001419FA040
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// one object in the frame
struct Group_1419F7D50_10
{
    Object_1419F7D50_5 tLocal10;
    Object_1419F7D50_6 tLocal11;
};

// 0x00000001419F7D50
void sub_00000001419F7D50(Object_1419F7D50* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p00->n58;
    void* pLocal2;
    sub_00000001419FA040(pLocal1, &pLocal2, &pArg1->p08->n00);
    void* pLocal3 = &pArg1->p00->n58;
    void* pLocal4;
    if (sub_00000001419F7B70(&pLocal2, sub_00000001419F9C40(pLocal3, &pLocal4)))
    {
        void* pLocal6;
        void* pLocal5 = ((Object_1419F7D50_3*)sub_00000001403981F0(&pLocal6))->p00;
        ((Object_1419F7D50_4*)sub_00000001419F7BF0(&pLocal2))->p58 = pLocal5;
        int nLocal7 = pArg1->p08->n00;
        void* pLocal8 = c_str(&pArg1->p08->n08);
        char aLocal9[40];
        LogWrite("FileWatch", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileWatch.cpp", 189, (char const*)c_str(sub_000000014376CC50(aLocal9, (void*)"Resetting file changed event for %s %d\n", pLocal8, nLocal7)));
        FreeBuffer(*(Buffer*)aLocal9);
        return;
    }
    Group_1419F7D50_10 tGroup10;

    sub_00000001419F7860((Object_1419F7860*)(&tGroup10.tLocal10));
    sub_0000000140387B90((LootFilterString*)(&tGroup10.tLocal10), pArg3);
    sub_00000001419F7AF0(&tGroup10.tLocal11, &pArg1->p08->n38);
    void* pLocal12;
    tGroup10.tLocal11.p28 = ((Object_1419F7D50_3*)sub_00000001403981F0(&pLocal12))->p00;
    void* pLocal13 = &pArg1->p00->n58;
    Object_1419F7D50_7 tLocal14;
    sub_00000001419F6C50(pLocal13, &tLocal14, &pArg1->p08->n00, &tGroup10.tLocal10);
    int nLocal15 = pArg1->p08->n00;
    void* pLocal16 = c_str(&pArg1->p08->n08);
    char aLocal17[40];
    LogWrite("FileWatch", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\FileWatch.cpp", 198, (char const*)c_str(sub_000000014376CC50(aLocal17, (void*)"New file changed event for %s %d\n", pLocal16, nLocal15)));
    FreeBuffer(*(Buffer*)aLocal17);
    sub_00000001419F7A70(&tGroup10.tLocal10);
}
