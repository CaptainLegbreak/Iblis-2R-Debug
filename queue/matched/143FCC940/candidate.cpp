// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143FCC940;
struct Object_143FCC940_1;
struct Object_143FCC940_2;
struct Object_143FCC940_3;
struct Object_143FCC940
{
    void* _unk0x00[4];
};
struct Object_143FCC940_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_143FCC940_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_143FCC940_3* p08;            // 0x08
};
struct Object_143FCC940_3
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};
struct Interface_143FCC940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};

void* sub_0000000140989FB0(void*);   // 0x0000000140989FB0
void sub_000000014098AA80(void*);   // 0x000000014098AA80
void* sub_0000000143FB23C0(void*);   // 0x0000000143FB23C0
void* sub_0000000143FB2710(void*);   // 0x0000000143FB2710
bool sub_0000000143FB90A0(void*, void*);   // 0x0000000143FB90A0
void* sub_0000000143FB9200(void*);   // 0x0000000143FB9200
void* sub_0000000143FB92B0(void*);   // 0x0000000143FB92B0
void* sub_0000000143FBC4F0(void*, void*);   // 0x0000000143FBC4F0
void* sub_0000000143FBC870(void*, void*);   // 0x0000000143FBC870
void sub_0000000143FBD120(void*, void*);   // 0x0000000143FBD120
void sub_0000000143FD3830(void*, void*);   // 0x0000000143FD3830

// 0x0000000143FCC940
void sub_0000000143FCC940(Object_143FCC940_1* pArg1, void* pArg2)
{
    Object_143FCC940 tLocal1;
    sub_0000000140989FB0(&tLocal1);
    void* pLocal2 = &pArg1->n48;
    void* pLocal3;
    sub_0000000143FBC4F0(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000143FBC870(pLocal2, &pLocal4);
    for (; sub_0000000143FB90A0(&pLocal3, &pLocal4); sub_0000000143FB92B0(&pLocal3))
    {
        Object_143FCC940_2* pLocal5 = (Object_143FCC940_2*)sub_0000000143FB9200(&pLocal3);
        if (((Interface_143FCC940*)(&pLocal5->p08))->vf8())
        {
            void* pLocal6 = &pLocal5->p08;
            ((void (*)(void*, void*))pLocal5->p08->p80)(pLocal6, pArg2);
        }
        else
        {
            sub_0000000143FBD120(&tLocal1, &pLocal5->n00);
        }
    }
    void* pLocal7 = &tLocal1;
    unsigned long long nLocal8 = (unsigned long long)sub_0000000143FB23C0(pLocal7);
    void* pLocal9 = sub_0000000143FB2710(pLocal7);
    for (; (void*)nLocal8 != pLocal9; ++nLocal8)
    {
        void* pLocal10 = (void*)nLocal8;
        void* pLocal11 = &pArg1->n48;
        sub_0000000143FD3830(pLocal11, pLocal10);
    }
    sub_000000014098AA80(&tLocal1);
}
