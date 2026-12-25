// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403D5A50;
struct Object_1403E4FF0;
struct Object_1403E5850;
struct Object_1403C5680;
struct Object_1403C5680_1;
struct Object_1403C5680_2;
struct Object_1403C5680_3;
struct Object_1403C5680_4;
struct Object_1403C5680_5;
struct Object_1403C5680_6;
struct Object_1403C5680
{
    long long _unk0x00[20];
};
struct Object_1403C5680_1
{
    void* _unk0x00[5];
};
struct Object_1403C5680_2
{
    void* _unk0x00[5];
};
struct Object_1403C5680_3
{
    void* _unk0x00[5];
};
struct Object_1403C5680_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403C5680_5
{
    Object_1403C5680_4* p00;            // 0x00
};
struct Object_1403C5680_6
{
    void* _unk0x00[7];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403D2460(void*, void*, unsigned char);   // 0x00000001403D2460
void sub_00000001403D3BC0(void*, void*);   // 0x00000001403D3BC0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
bool sub_00000001403D5A50(Object_1403D5A50*);   // 0x00000001403D5A50
void sub_00000001403E41F0(void*);   // 0x00000001403E41F0
void sub_00000001403E4FF0(Object_1403E4FF0*, void*);   // 0x00000001403E4FF0
void sub_00000001403E5850(Object_1403E5850*, void*);   // 0x00000001403E5850
void* sub_00000001403E58A0(void*);   // 0x00000001403E58A0
// iblis: differs the result is used here

// 0x00000001403C5680
void sub_00000001403C5680(void* pArg1, void* pArg2)
{
    sub_00000001403E41F0(pArg1);
    Object_1403C5680 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    unsigned short nLocal3;
    Object_1403C5680_1 tLocal2;
    sub_00000001403353E0(&tLocal2, pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_00000001403E5850((Object_1403E5850*)(&tLocal1), &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    Object_1403C5680_2 tLocal4;
    InlineString16(&tLocal4);
    Object_1403C5680_3 tLocal5;
    InlineString16(&tLocal5);
    Object_1403C5680_5* pLocal6;
    while ((pLocal6 = (Object_1403C5680_5*)sub_00000001403D2460(&tLocal1, &tLocal4, 10), sub_00000001403D5A50((Object_1403D5A50*)(&((char*)pLocal6)[pLocal6->p00->n04]))))
    {
        Object_1403C5680_6 tLocal7;
        sub_00000001403D3BC0(&tLocal7, sub_00000001403E58A0(&tLocal4));
        sub_00000001403E4FF0((Object_1403E4FF0*)pArg1, &tLocal7);
        sub_00000001403D4E00(&tLocal7);
    }
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal4));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
}
