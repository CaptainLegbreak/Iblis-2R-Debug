// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_1419B3580;
struct Object_1419B4D20;
struct Object_1419A8B80;
struct Object_1419A8B80_1;
struct Object_1419A8B80_2;
struct Object_1419A8B80_3;
struct Object_1419A8B80
{
    void* _unk0x00[2];
};
struct Object_1419A8B80_1
{
    void* _unk0x00[5];
};
struct Object_1419A8B80_2
{
    void* _unk0x00[12];
};
struct Object_1419A8B80_3
{
    char _unk0x00[0x30C];
    unsigned char n30C;                 // 0x30C
    char _unk0x30D[0x313];
};

void* c_str(void*);   // 0x000000014033DC20
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_0000000140679150(void*);   // 0x0000000140679150
bool sub_000000014067A3A0(void*, void*);   // 0x000000014067A3A0
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void* sub_00000001408F1000(void*);   // 0x00000001408F1000
void* sub_00000001408F10C0(void*);   // 0x00000001408F10C0
void* sub_00000001408F1630(void*, void*);   // 0x00000001408F1630
void* sub_00000001408F1790(void*, void*);   // 0x00000001408F1790
bool sub_00000001419B1540(void*, void*, int);   // 0x00000001419B1540
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001419B3580(Object_1419B3580*, long long, int);   // 0x00000001419B3580
void sub_00000001419B4D20(Object_1419B4D20*);   // 0x00000001419B4D20
void sub_00000001419B4DC0(void*);   // 0x00000001419B4DC0
bool sub_00000001419B6FE0(void*, void*);   // 0x00000001419B6FE0
int sub_00000001419B7100(int, int);   // 0x00000001419B7100
void* sub_00000001434D16D0(void*, void*, int);   // 0x00000001434D16D0
// iblis: differs the types here are placeholders, and the code is the same
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
// iblis: differs the types here are placeholders, and the code is the same
void* bcGetBaseName(void*);   // 0x000000014378F040

// 0x00000001419A8B80
void sub_00000001419A8B80(void* pArg1, long long nArg2, unsigned char nArg3, void* pArg4)
{
    Object_1419A8B80 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_1419A8B80_1 tLocal3;
    sub_00000001434D16D0(&tLocal3, from_c_str((Object_140384160*)pLocal1, pArg1), (int)0x80000000);
    void* pLocal4 = &tLocal3;
    void* pLocal5;
    sub_00000001408F1630(pLocal4, &pLocal5);
    void* pLocal6;
    sub_00000001408F1790(pLocal4, &pLocal6);
    for (; sub_000000014067A3A0(&pLocal5, &pLocal6); sub_00000001408F10C0(&pLocal5))
    {
        void* pLocal7 = sub_00000001408F1000(&pLocal5);
        void* pLocal8 = c_str(pLocal7);
        if (!nArg3)
        {
            void* pLocal9 = pLocal8;
            if (bcStrStr((char const*)(&((char*)pLocal9)[(char)((unsigned char*)pLocal8)[0] == 47]), "/"))
            {
                continue;
            }
        }
        void* pLocal10 = bcGetBaseName(pLocal8);
        Object_1419A8B80_2 tLocal11;
        sub_00000001419B3580((Object_1419B3580*)(&tLocal11), nArg2, 1);
        if (sub_00000001419B1540(pLocal10, &tLocal11, sub_00000001419B7100(2, 0x400) | 16))
        {
            Object_1419A8B80_3 tLocal12;
            sub_0000000140783820(&tLocal12, pLocal10);
            sub_0000000140783820(&tLocal12.n30C, pLocal8);
            if (!sub_00000001419B6FE0(pArg4, &tLocal12))
            {
                sub_00000001419B4D20((Object_1419B4D20*)(&tLocal11));
                sub_0000000140679150(&tLocal3);
                sub_00000001419B4DC0(pArg4);
                return;
            }
        }
        sub_00000001419B4D20((Object_1419B4D20*)(&tLocal11));
    }
    sub_0000000140679150(&tLocal3);
    sub_00000001419B4DC0(pArg4);
}
