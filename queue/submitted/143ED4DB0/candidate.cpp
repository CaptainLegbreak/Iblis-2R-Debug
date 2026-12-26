// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403916E0_1;
struct Object_14069E330;
struct Object_1407BC9C0;
struct Object_1408C2CC0;
struct Object_1408C2D20;
struct Object_143ED4DB0;
struct Object_143ED4DB0_1;
struct Object_143ED4DB0_2;
struct Object_143ED4DB0_3;
struct Object_143ED4DB0_4;
struct Object_143ED4DB0
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    char _unk0x198[0x10];
    long long a1A8[3];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x2F];
    unsigned char n1F0;                 // 0x1F0
};
struct Object_143ED4DB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143ED4DB0_2
{
    long long _unk0x00[32];
};
struct Object_143ED4DB0_3
{
    void* _unk0x00[5];
};
struct Object_143ED4DB0_4
{
    void* _unk0x00[5];
};
struct Interface_143ED4DB0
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

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_00000001408C2CC0(Object_1408C2CC0*, void*);   // 0x00000001408C2CC0
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
struct Vector_143ED90E0
{
    Object_143ED4DB0_1* At(unsigned long long);   // 0x0000000143ED90E0
    void* p00;
};
void* sub_0000000143EDA0A0(void*);   // 0x0000000143EDA0A0

// 0x0000000143ED4DB0
void sub_0000000143ED4DB0(Object_143ED4DB0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = (void*)pArg1->a1A8[nLocal2];
        if (pLocal3)
        {
            unsigned char nLocal4 = 0;
            while ((void*)(long long)nLocal1 < sub_0000000143EDA0A0(&pArg1->n1F0))
            {
                int nLocal7 = ((Vector_143ED90E0*)&pArg1->n1F0)->At(nLocal1)->n04 - ((Vector_143ED90E0*)&pArg1->n1F0)->At(nLocal1)->n00 + 1;
                if (nLocal7 > 1 && nLocal7 < 8)
                {
                    nLocal4 = 1;
                    Object_143ED4DB0_2 tLocal8 = {};
                    sub_0000000140381040(*(char(*)[0x100])&tLocal8, (char const*)c_str(&pArg1->n1C0), nLocal7);
                    Object_143ED4DB0_3 tLocal10;
                    bool nLocal9 = sub_00000001437763E0((unsigned char*)(&tLocal8), (unsigned char*)c_str(sub_00000001408C2CC0((Object_1408C2CC0*)pLocal3, &tLocal10))) != 0;
                    FreeBuffer(*(Buffer*)(&tLocal10));
                    if (nLocal9)
                    {
                        unsigned char nLocal12;
                        Object_143ED4DB0_4 tLocal11;
                        String_143E5C680(&tLocal11, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal12));
                        sub_00000001408C2D20((Object_1408C2D20*)pLocal3, &tLocal11);
                        FreeBuffer(*(Buffer*)(&tLocal11));
                        ((Interface_143ED4DB0*)pLocal3)->vf1();
                    }
                    void* pLocal13 = pArg1->p190;
                    int nLocal15 = ((Vector_143ED90E0*)&pArg1->n1F0)->At(nLocal1)->n00;
                    void* pLocal16 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal13, nLocal15);
                    if (pLocal16)
                    {
                        void* pLocal17;
                        ((Object_14069E330*)pLocal3)->sub_00000001415B0FE0((Object_1403916E0_1*)sub_00000001415B0EA0((Object_14069E330*)pLocal16, &pLocal17));
                    }
                    ++nLocal1;
                    break;
                }
                else
                {
                    ++nLocal1;
                }
            }
            ((Interface_143ED4DB0*)pLocal3)->vf9(nLocal4);
            ((Interface_143ED4DB0*)pLocal3)->vf10(nLocal4);
        }
    }
}
