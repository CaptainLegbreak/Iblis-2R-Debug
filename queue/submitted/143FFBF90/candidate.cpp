// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C3A70;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_14159FF70;
struct Object_1416DBF40;
struct Object_143FFBF90;
struct Object_143FFBF90_1;
struct Object_143FFBF90_2;
struct Object_143FFBF90_3;
struct Object_143FFBF90_4;
struct Object_143FFBF90
{
    char _unk0x00[0x358];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x37];
    unsigned char n390;                 // 0x390
    char _unk0x391[0x37];
    unsigned char n3C8;                 // 0x3C8
};
struct alignas(8) Object_143FFBF90_1
{
    void* _unk0x00[132];
};
struct alignas(8) Object_143FFBF90_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct alignas(8) Object_143FFBF90_3
{
    long long _unk0x00[135];
};
struct alignas(8) Object_143FFBF90_4
{
    void* _unk0x00[6];
};

extern char g_00000001489E1B8B[];   // 0x00000001489E1B8B
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
float sub_0000000140F67700(void*);   // 0x0000000140F67700
void* sub_000000014159FF70(Object_14159FF70*);   // 0x000000014159FF70
void sub_00000001415A0A30(void*);   // 0x00000001415A0A30
void sub_00000001415F62B0(void*, void*);   // 0x00000001415F62B0
int sub_00000001416DBF40(Object_1416DBF40*);   // 0x00000001416DBF40
void sub_0000000143DF1DB0(void*, void*);   // 0x0000000143DF1DB0
void* sub_0000000143F11640(void*, void*, void*, void*);   // 0x0000000143F11640
void* sub_0000000143FFD730(void*, void*);   // 0x0000000143FFD730

struct Frame_143FFBF90_1
{
    int nLocal5;
    unsigned char nLocal6;
    unsigned char nLocal7;
    int nLocal14;
    int nLocal9;
    int nLocal15;
    int nLocal8;
    int nLocal18;
    int nLocal2;
    int nLocal3;
    int nLocal17;
    int nLocal1;
    void* pLocal12;
    void* pLocal11;
    void* pLocal13;
    void* pLocal16;
};

struct Frame_143FFBF90_2
{
    Object_143FFBF90_4 tLocal20;
    Object_143FFBF90_1 tLocal4;
    Object_143FFBF90_2 tLocal10;
    Object_143FFBF90_3 tLocal19;
};

// 0x0000000143FFBF90
float sub_0000000143FFBF90(Object_143FFBF90* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Frame_143FFBF90_1 tFrame1;
    Frame_143FFBF90_2 tFrame2;
    tFrame1.nLocal1 = (int)(long long)sub_000000014033EFC0(&pArg1->n358);
    tFrame1.nLocal2 = (int)(long long)sub_000000014033EFC0(&pArg1->n390);
    tFrame1.nLocal3 = (int)(long long)sub_000000014033EFC0(&pArg1->n3C8);
    sub_0000000143FFD730(&tFrame2.tLocal4, pArg2);
    tFrame1.nLocal5 = 0;
    tFrame1.nLocal6 = 1;
    tFrame1.nLocal7 = 1;
    tFrame1.nLocal8 = -1;
    tFrame1.nLocal9 = -1;
    sub_000000014159FF70((Object_14159FF70*)(&tFrame2.tLocal10));
    tFrame1.pLocal11 = c_str(pArg2);
    tFrame1.pLocal12 = tFrame1.pLocal11;
    tFrame1.pLocal13 = sub_0000000140363840(pArg2);
    while (tFrame1.pLocal13 > (void*)0)
    {
        tFrame1.nLocal14 = (int)(long long)((char*)tFrame1.pLocal12 - (char*)tFrame1.pLocal11);
        tFrame1.nLocal15 = sub_00000001405E4370((Object_1405E4370_1*)(&tFrame1.pLocal12), (Object_1405E4370_2*)(&tFrame1.pLocal13));
        tFrame1.pLocal16 = tFrame1.pLocal12;
        tFrame1.nLocal17 = sub_00000001416DBF40((Object_1416DBF40*)(&tFrame1.pLocal16));
        tFrame1.nLocal18 = tFrame1.nLocal14 + (int)(long long)((char*)tFrame1.pLocal16 - (char*)tFrame1.pLocal12);
        if (tFrame1.nLocal15 == 91)
        {
            tFrame1.nLocal8 = tFrame1.nLocal14;
        }
        if (tFrame1.nLocal8 != -1 && tFrame1.nLocal15 == 93 && tFrame1.nLocal18 > tFrame1.nLocal14 && (void*)(long long)tFrame1.nLocal18 < sub_000000014033EFC0(pArg2) && tFrame1.nLocal17 == 40)
        {
            tFrame1.nLocal9 = tFrame1.nLocal18;
            tFrame2.tLocal10.n00 = tFrame1.nLocal8 + tFrame1.nLocal3 + tFrame1.nLocal5;
            tFrame2.tLocal10.n04 = tFrame1.nLocal14 - tFrame1.nLocal8 - 1;
            sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_00000001403C3A70(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal8 + tFrame1.nLocal5), (void*)1, (Object_1403C3A70*)(&pArg1->n3C8)));
            tFrame1.nLocal5 = tFrame1.nLocal5 + tFrame1.nLocal3 - 1;
            sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_00000001403C3A70(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal14 + tFrame1.nLocal5), (void*)1, (Object_1403C3A70*)(&pArg1->n390)));
            tFrame1.nLocal5 = tFrame1.nLocal5 + tFrame1.nLocal2 - 1;
        }
        else
        {
            if (tFrame1.nLocal9 != -1 && tFrame1.nLocal15 == 41)
            {
                String_000000014005D040(&tFrame2.tLocal19, substr(pArg2, &tFrame2.tLocal20, (void*)(long long)(tFrame1.nLocal9 + 1), (void*)(long long)(tFrame1.nLocal14 - 1 - tFrame1.nLocal9)));
                FreeBuffer(*(Buffer*)(&tFrame2.tLocal20));
                sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_0000000143F11640(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal9 + tFrame1.nLocal5), (void*)(long long)(tFrame1.nLocal14 - tFrame1.nLocal9 + 1), g_00000001489E1B8B));
                tFrame1.nLocal5 -= tFrame1.nLocal14 - tFrame1.nLocal9 + 1;
                sub_00000001415F62B0(pArg3, &tFrame2.tLocal10);
                tFrame1.nLocal9 = -1;
            }
            else
            {
                if (tFrame1.nLocal15 == 42 && tFrame1.nLocal18 > tFrame1.nLocal14 && (void*)(long long)tFrame1.nLocal18 < sub_000000014033EFC0(pArg2) && tFrame1.nLocal17 == 42 && tFrame1.nLocal9 == -1)
                {
                    if (tFrame1.nLocal6)
                    {
                        sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_00000001403C3A70(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal14 + tFrame1.nLocal5), (void*)2, (Object_1403C3A70*)(&pArg1->n358)));
                        tFrame1.nLocal5 = tFrame1.nLocal5 + tFrame1.nLocal1 - 2;
                        tFrame1.nLocal6 = 0;
                    }
                    else
                    {
                        sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_00000001403C3A70(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal14 + tFrame1.nLocal5), (void*)2, (Object_1403C3A70*)(&pArg1->n390)));
                        tFrame1.nLocal5 = tFrame1.nLocal5 + tFrame1.nLocal2 - 2;
                        tFrame1.nLocal6 = 1;
                    }
                }
                else
                {
                    if (tFrame1.nLocal15 == 95 && tFrame1.nLocal9 == -1)
                    {
                        if (tFrame1.nLocal7)
                        {
                            sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_00000001403C3A70(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal14 + tFrame1.nLocal5), (void*)1, (Object_1403C3A70*)(&pArg1->n358)));
                            tFrame1.nLocal5 = tFrame1.nLocal5 + tFrame1.nLocal1 - 1;
                            tFrame1.nLocal7 = 0;
                        }
                        else
                        {
                            sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_00000001403C3A70(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal14 + tFrame1.nLocal5), (void*)1, (Object_1403C3A70*)(&pArg1->n390)));
                            tFrame1.nLocal5 = tFrame1.nLocal5 + tFrame1.nLocal2 - 1;
                            tFrame1.nLocal7 = 1;
                        }
                    }
                    else
                    {
                        if (tFrame1.nLocal15 == 9)
                        {
                            sub_0000000143DF1DB0(&tFrame2.tLocal4, sub_0000000143F11640(&tFrame2.tLocal4, (void*)(long long)(tFrame1.nLocal14 + tFrame1.nLocal5), (void*)1, (void*)" "));
                        }
                    }
                }
            }
        }
    }
    Erase(pArg4, &tFrame2.tLocal4);
    sub_00000001415A0A30(&tFrame2.tLocal10);
    return sub_0000000140F67700(&tFrame2.tLocal4);
}
