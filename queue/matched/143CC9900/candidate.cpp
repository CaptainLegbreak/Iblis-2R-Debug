// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_143CD3B70;
struct Object_143CD7290;
struct Object_143CD7290_1;
struct Object_143CC9900;
struct Object_143CC9900_1;
struct Object_143CC9900_2;
struct Object_143CC9900_3;
struct Object_143CC9900_4;
struct Object_143CC9900_5;
struct Object_143CC9900_6;
struct Object_143CC9900_7;
struct Object_143CC9900_3
{
    long long _unk0x00[3610];
};
struct Object_143CC9900
{
    char _unk0x00[0xBC08];
    Object_143CC9900_3 aBC08[1];
};
struct Object_143CC9900_2
{
    long long _unk0x00[30];
};
struct Object_143CC9900_1
{
    char _unk0x00[0x50];
    Object_143CC9900_2 a50[1];
};
struct Object_143CC9900_4
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
};
struct Object_143CC9900_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x37];
    void* p60;                          // 0x60
    unsigned short n68;                 // 0x68
    char _unk0x6A[0x2];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    char _unk0x74[0x4];
    void* p78;                          // 0x78
};
struct Object_143CC9900_6
{
    void* _unk0x00[2];
};
struct Object_143CC9900_7
{
    long long _unk0x00[12];
};

struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* StrGetStringByKey(void*);   // 0x0000000140F44630
bool sub_0000000143CC9B70(void*, unsigned long long, long long*, long long*);   // 0x0000000143CC9B70
void* sub_0000000143CD3B70(Object_143CD3B70*, void*, void*);   // 0x0000000143CD3B70
bool sub_0000000143CD7290(Object_143CD7290*, Object_143CD7290_1*);   // 0x0000000143CD7290

// 0x0000000143CC9900
int sub_0000000143CC9900(Object_143CC9900* pArg1, void* pArg2, unsigned long long nArg3, Object_143CC9900_5* pArg4)
{
    int nLocal1 = 2;
    long long nLocal2;
    long long nLocal3;
    if (sub_0000000143CC9B70(pArg1, nArg3, &nLocal2, &nLocal3))
    {
        unsigned long long nLocal4 = nArg3 - *(long long*)((char*)pArg1 + nLocal3 * 0x70D0 + 48152);
        if (sub_0000000143CD7290((Object_143CD7290*)pArg2, (Object_143CD7290_1*)((char*)pArg1 + 48176 + nLocal3 * 28880)) && nLocal4 < 120)
        {
            if (*(int*)((char*)pArg1 + nLocal3 * 0x70D0 + 48144) == 3)
            {
                Object_143CC9900_4* pLocal5 = (Object_143CC9900_4*)(&((Object_143CC9900_1*)(&pArg1->aBC08[nLocal3]))->a50[nLocal4]);
                nLocal1 = pLocal5->n00;
                if (pLocal5->n00 == 3)
                {
                    Erase(&pArg4->n00, &pLocal5->n30);
                    void* pLocal6 = &pLocal5->n80;
                    Object_143CC9900_6 tLocal8;
                    void* pLocal7 = &tLocal8;
                    void* pLocal9 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal7, (void*)"UnknownLeaderboardName"));
                    Object_143CC9900_7 tLocal10;
                    String_000000014005D040(&pArg4->n28, sub_0000000143CD3B70((Object_143CD3B70*)pLocal6, &tLocal10, &pLocal9));
                    ((Inner_141472710*)(&tLocal10))->Inner_141472710::~Inner_141472710();
                    pArg4->p78 = pLocal5->p20;
                    pArg4->n70 = pLocal5->n1C;
                    pArg4->n6C = pLocal5->n18;
                    pArg4->p60 = pLocal5->p10;
                    if (pLocal5->n28)
                    {
                        pArg4->n68 = (unsigned short)(pArg4->n68 | 8);
                    }
                }
            }
            else
            {
                nLocal1 = *(int*)((char*)pArg1 + nLocal3 * 0x70D0 + 48144);
            }
        }
    }
    return nLocal1;
}
