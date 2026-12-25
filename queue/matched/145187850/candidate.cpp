// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145194A60;
struct Object_145187850;
struct Object_145187850_1;
struct Object_145187850_2;
struct Object_145187850_3;
struct Object_145187850_4;
struct Object_145187850_5;
struct Object_145187850_6;
struct Object_145187850_7;
struct Object_145187850_8;
struct Object_145187850_9;
struct Object_145187850_10;
struct Object_145187850_11;
struct Object_145187850_12;
struct Object_145187850_13;
struct Object_145187850_14;
struct Object_145187850
{
    Object_145187850_11* p00;           // 0x00
    char _unk0x08[0x140];
    unsigned char n148;                 // 0x148
    char _unk0x149[0xF];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x5F];
    void* p1B8;                         // 0x1B8
    unsigned char n1C0;                 // 0x1C0
};
struct Object_145187850_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_145187850_2
{
    void* _unk0x00[3];
};
struct Object_145187850_3
{
    void* _unk0x00[3];
};
struct Object_145187850_4
{
    void* _unk0x00[2];
};
struct Object_145187850_5
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_145187850_6
{
    long long _unk0x00[3];
};
struct alignas(8) Object_145187850_7
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[3];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[3];
};
struct Object_145187850_8
{
    void* _unk0x00[3];
};
struct Object_145187850_9
{
    int n00;                            // 0x00
};
struct Object_145187850_10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_145187850_11
{
    Object_145187850_10* p00;           // 0x00
};
struct Object_145187850_12
{
    void* p00;                          // 0x00
};
struct Object_145187850_13
{
    long long _unk0x00[5];
};
struct Object_145187850_14
{
    long long _unk0x00[5];
};
struct Interface_145187850
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};

struct Class_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[1];
};
struct Function_1404461E0
{
    ~Function_1404461E0();   // 0x00000001404461E0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_000000014517A5B0(void*, void*);   // 0x000000014517A5B0
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void sub_000000014518B5A0(void*, void*);   // 0x000000014518B5A0
void* sub_000000014518F760(void*, void*);   // 0x000000014518F760
bool sub_0000000145194680(void*, void*);   // 0x0000000145194680
void* sub_0000000145194A60(Object_145194A60*, void*);   // 0x0000000145194A60
void* sub_0000000145194E80(void*, void*);   // 0x0000000145194E80
bool sub_0000000145195220(void*);   // 0x0000000145195220
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_0000000145195380(void*);   // 0x0000000145195380
void* sub_0000000145195430(void*);   // 0x0000000145195430
void* sub_000000014519DEA0(void*, void*);   // 0x000000014519DEA0
void sub_000000014519F080(void*, void*, void*);   // 0x000000014519F080
void sub_00000001451A0360(void*, void*, void*);   // 0x00000001451A0360

// 0x0000000145187850
void sub_0000000145187850(Object_145187850* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000145195220(&pArg1->n148))
    {
        sub_00000001450DFCE0(sub_0000000145195380(&pArg1->n148));
    }
    void* pLocal1 = &pArg1->n158;
    Object_145187850_1* pLocal2 = (Object_145187850_1*)sub_0000000145194A60((Object_145194A60*)pLocal1, pArg2);
    void* pLocal3 = &pLocal2->n20;
    Object_145187850_2 tLocal4;
    sub_00000001451A0360(pLocal3, &tLocal4, pArg3);
    void* pLocal5 = &pLocal2->n20;
    Object_145187850_3 tLocal6;
    if (sub_0000000145194680(&tLocal4, sub_000000014519DEA0(pLocal5, &tLocal6)))
    {
        return;
    }
    Object_145187850_4 tLocal7;
    sub_000000014517A5B0(&tLocal7, &((Object_145187850_5*)sub_0000000145195430(&tLocal4))->n38);
    void* pLocal8 = &pLocal2->n20;
    Object_145187850_7 tLocal9;
    *(Object_145187850_6*)(&tLocal9.n08) = *(Object_145187850_6*)(&tLocal4);
    *(Object_145187850_6*)(&tLocal9.n28) = *(Object_145187850_6*)(&tLocal9.n08);
    Object_145187850_8 tLocal10;
    sub_000000014519F080(pLocal8, &tLocal10, &tLocal9.n28);
    if (sub_0000000145195260(&tLocal7))
    {
        void* pLocal11 = ((Class_14517BF50*)(&tLocal7))->operator->();
        if (((Interface_145187850*)pLocal11)->vf5())
        {
            int nLocal12 = sub_0000000145039C00();
            void* pLocal13 = &pArg1->n1C0;
            ((Object_145187850_9*)sub_0000000145194E80(pLocal13, &tLocal7))->n00 = nLocal12;
            if (!pArg1->p1B8)
            {
                void* pLocal14 = pArg1->p00;
                void* pLocal15 = pArg1->p00->p00->p18;
                Object_145187850_13 tLocal16;
                sub_000000014518B5A0(&tLocal16, ((Object_145187850_12*)sub_000000014518F760(&tLocal9, pArg1))->p00);
                unsigned char nLocal18;
                Object_145187850_14 tLocal17;
                String_143E5C680(&tLocal17, (void const*)"HttpServer::OnPending", (unsigned long long)Allocator_143E5C680(&nLocal18));
                pArg1->p1B8 = ((void* (*)(void*, void*, int, void*))pLocal15)(pLocal14, &tLocal17, 10, &tLocal16);
                FreeBuffer(*(Buffer*)(&tLocal17));
                ((Function_1404461E0*)(&tLocal16))->Function_1404461E0::~Function_1404461E0();
            }
        }
    }
    sub_000000014517B5E0(&tLocal7);
}
