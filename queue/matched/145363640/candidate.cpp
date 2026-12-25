// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_14535B270;
struct Object_14535B680;
struct Object_145363090;
struct Object_145363BC0;
struct Object_145363640;
struct Object_145363640_1;
struct Object_145363640_2;
struct Object_145363640_3;
struct Object_145363640
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7F];
};
struct Object_145363640_1_Base1 { void* _bytes[2]; };
struct Object_145363640_1_Base2 { void* _first; };
struct Object_145363640_1 : Object_145363640_1_Base1, Object_145363640_1_Base2
{
    void* _unk0x18[16];
};
struct Object_145363640_2
{
    void* p00;                          // 0x00
};
struct Object_145363640_3
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480
void* sub_000000014535B270(Object_14535B270*);   // 0x000000014535B270
void sub_000000014535B680(Object_14535B680*);   // 0x000000014535B680
bool sub_0000000145363090(void*, Object_145363BC0*, Object_145363090*);   // 0x0000000145363090

// 0x0000000145363640
void sub_0000000145363640(Object_145363640_2* pArg1, void* pArg2, int nArg3)
{
    Object_145363640 tLocal1;
    sub_000000014535B270((Object_14535B270*)(&tLocal1));
    sub_0000000145363090(pArg1, (Object_145363BC0*)pArg2, (Object_145363090*)(&tLocal1));
    Object_145363640_1 tLocal2;
    sub_00000001403BECE0(&tLocal2, 24, 1);
    sub_00000001403BD1A0(sub_00000001403BD140(sub_00000001403BD1A0(&(Object_145363640_1_Base2&)tLocal2, (void*)"Certificate Verification Failed On Certificate '"), &tLocal1.n50), (void*)"' With ");
    if (nArg3 & 2)
    {
        sub_00000001403BD1A0(&(Object_145363640_1_Base2&)tLocal2, (void*)"Time Invalid");
    }
    else
    {
        if (nArg3 & 1)
        {
            sub_00000001403BD1A0(&(Object_145363640_1_Base2&)tLocal2, (void*)"Signature Invalid");
        }
        else
        {
            sub_00000001403BD1A0(&(Object_145363640_1_Base2&)tLocal2, (void*)"Unhandled Error");
        }
    }
    Object_145363640_3 tLocal3;
    sub_0000000145356480((int*)pArg1->p00, 1, c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal2), &tLocal3)));
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal2));
    sub_000000014535B680((Object_14535B680*)(&tLocal1));
}
