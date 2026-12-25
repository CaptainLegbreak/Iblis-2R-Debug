// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C614D0;
struct Object_1433DA0F0;
struct Object_14347B890;
struct Object_14347B890_1;
struct Object_14347B890_2;
struct Object_14347B890
{
    int n00;                            // 0x00
};
struct Object_14347B890_1
{
    long long _unk0x00[8];
};
struct Object_14347B890_2
{
    void* _unk0x00[8];
};
struct Interface_14347B890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*, void*, void*);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void* vf22(void*, int, void*);
};
struct Interface_14347B890_1
{
    virtual void* vf0(int);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void* sub_00000001433DA0F0(Object_1433DA0F0*, void*, int, int);   // 0x00000001433DA0F0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
void* sub_00000001434762E0(void*);   // 0x00000001434762E0
void* sub_0000000143476C10(void*, void*, void*);   // 0x0000000143476C10
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014347B640(int);   // 0x000000014347B640
void sub_00000001434AAF30(void*, void*);   // 0x00000001434AAF30

// 0x000000014347B890
void* sub_000000014347B890(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_14347B890* pArg5)
{
    void* pLocal1 = 0;
    if ((char)sub_000000014347B640(pArg5->n00))
    {
        return pLocal1;
    }
    Object_14347B890_1 tLocal3;
    sub_00000001433DA0F0((Object_1433DA0F0*)(&tLocal3), sub_00000001434253A0(pArg2), -1, 0);
    if ((char)sub_0000000140C614D0((Object_140C614D0*)(&tLocal3)))
    {
        pArg5->n00 = 7;
    }
    else
    {
        void* pLocal4 = ((Interface_14347B890*)pArg1)->vf22(&tLocal3, nArg3, pArg5);
        if (pLocal4)
        {
            if (!pArg4)
            {
                pLocal1 = sub_0000000143476C10(pArg1, pLocal4, pArg5);
            }
            else
            {
                Object_14347B890_2 tLocal5;
                sub_0000000140C5D660(&tLocal5);
                pLocal1 = ((Interface_14347B890*)pArg1)->vf6(pLocal4, &tLocal5, pArg5);
                if (pLocal1)
                {
                    sub_00000001434762E0(&tLocal5);
                    sub_00000001434AAF30(&tLocal5, pArg4);
                }
                sub_00000001433DA3A0(&tLocal5);
            }
            void* pLocal6 = pLocal4;
            void* pLocal7;
            if (pLocal6)
            {
                pLocal7 = ((Interface_14347B890_1*)pLocal6)->vf0(1);
            }
            else
            {
                pLocal7 = 0;
            }
        }
    }
    void* pLocal2 = pLocal1;
    sub_00000001433DA3A0(&tLocal3);
    return pLocal2;
}
