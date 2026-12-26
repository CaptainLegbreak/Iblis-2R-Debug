// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14039A230;
struct Object_1419E4210;
struct Object_1419E57E0;
struct Result_140335510;
struct Object_1419E59D0;
struct Object_1419E59D0_1;
struct Object_1419E59D0_2;
struct Object_1419E59D0_3;
struct Object_1419E59D0_4;
struct Object_1419E59D0_5;
struct Object_1419E59D0_6;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1419E59D0
{
    void* _unk0x00[5];
};
struct Object_1419E59D0_1
{
    char n00;                           // 0x00
};
struct Object_1419E59D0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1419E59D0_3
{
    Object_1419E59D0_5* p00;            // 0x00
};
struct Object_1419E59D0_4
{
    void* _unk0x00[3];
    char _a[16];
};
struct Object_1419E59D0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x53];
    int n7C;                            // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    unsigned char n88;                  // 0x88
};
struct Object_1419E59D0_6
{
    long long _unk0x00[5];
};

struct Class_14039A230
{
    Result_140335510 substr(unsigned long long, void*);   // 0x000000014039A230
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void* Erase(void*, void*);   // 0x00000001403BFE60
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* At(void*, void*);   // 0x0000000140691970
void* sub_00000001419E4210(Object_1419E4210*, void*);   // 0x00000001419E4210
void* sub_00000001419E4A20();   // 0x00000001419E4A20
void* sub_00000001419E57E0(void*, Object_1419E57E0*);   // 0x00000001419E57E0
void* sub_00000001419E8EB0(void*, void*);   // 0x00000001419E8EB0
void* sub_00000001419E9820(void*);   // 0x00000001419E9820
void* sub_00000001419E9950(void*);   // 0x00000001419E9950

// 0x00000001419E59D0
void sub_00000001419E59D0(void* pArg1)
{
    Object_1419E59D0 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = 0;
    unsigned long long nLocal3 = 1;
    for (; (void*)nLocal3 < sub_00000001403B8000(pArg1); ++nLocal3)
    {
        void* pLocal4 = sub_00000001403B6430(pArg1, (void*)nLocal3);
        if (sub_00000001403975D0(pLocal4))
        {
            continue;
        }
        if (((Object_1419E59D0_1*)At(pLocal4, 0))->n00 == 45)
        {
            if (sub_00000001419E8EB0(c_str(pLocal4), (void*)"-vv"))
            {
                nLocal2 = 2;
            }
            else
            {
                if (sub_00000001419E8EB0(c_str(pLocal4), (void*)"-v"))
                {
                    nLocal2 = 1;
                }
            }
        }
        else
        {
            if (sub_00000001403975D0(&tLocal1))
            {
                Erase(&tLocal1, pLocal4);
            }
        }
    }
    sub_00000001403B8B90((void*)"CVars:");
    void* pLocal5 = sub_00000001419E4A20();
    Object_1419E59D0_2* pLocal6 = (Object_1419E59D0_2*)sub_00000001419E9820(pLocal5);
    void* pLocal7 = sub_00000001419E9950(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1419E59D0_2*)(&pLocal6->n08))
    {
        Object_1419E59D0_3* pLocal8 = (Object_1419E59D0_3*)pLocal6;
        if (!sub_00000001403975D0(&tLocal1) && sub_000000014066A300((void*)&(const Result_140335510&)((Class_14039A230*)pLocal8->p00)->substr(0, sub_000000014033EFC0(&tLocal1)), &tLocal1))
        {
            continue;
        }
        if (nLocal2 > 0)
        {
            void* pLocal13 = pLocal8->p00;
            Object_1419E59D0_4 tLocal15;
            void* pLocal14 = c_str(sub_00000001419E4210((Object_1419E4210*)pLocal13, &tLocal15));
            void* pLocal16 = c_str(&pLocal8->p00->n00);
            sub_00000001403B8B90((void*)"  %s : %s", pLocal16, pLocal14);
            FreeBuffer(*(Buffer*)(&tLocal15));
            sub_00000001403B8B90((void*)"    Current Value: %s", c_str(&pLocal8->p00->n88));
            sub_00000001403B8B90((void*)"    Default Value: %s", c_str(&pLocal8->p00->n28));
            Object_1419E59D0_6 tLocal17;
            if (nLocal2 > 1 && (sub_00000001403B8B90((void*)"    Modification count: %d", pLocal8->p00->n7C), sub_00000001403B8B90((void*)"    Flags: %s", c_str(sub_00000001419E57E0(&tLocal17, (Object_1419E57E0*)pLocal8->p00))), FreeBuffer(*(Buffer*)(&tLocal17)), pLocal8->p00->f80 != pLocal8->p00->f84))
            {
                sub_00000001403B8B90((void*)"    Range: [%f, %f]", (double)pLocal8->p00->f80, (double)pLocal8->p00->f84);
            }
        }
        else
        {
            void* pLocal18 = c_str(&pLocal8->p00->n88);
            void* pLocal19 = c_str(&pLocal8->p00->n00);
            sub_00000001403B8B90((void*)"    %s : %s", pLocal19, pLocal18);
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal1));
}
