// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B02A0_1;
struct Object_1415B0BC0;
struct Object_143F56EE0;
struct Object_143F56EE0
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
    char _unk0x1E4[0x4];
    void* p1E8;                         // 0x1E8
};
struct Interface_143F56EE0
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

int sub_0000000140847840(void*);   // 0x0000000140847840
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_0000000143F571A0(void*, void*);   // 0x0000000143F571A0

// 0x0000000143F56EE0
void sub_0000000143F56EE0(Object_143F56EE0* pArg1)
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    sub_0000000143F571A0(&nLocal1, &nLocal2);
    if (nLocal1 && nLocal2)
    {
        ((Interface_143F56EE0*)pArg1->p1E8)->vf10(0);
        ((Interface_143F56EE0*)pArg1->p1E8)->vf9(0);
    }
    else
    {
        ((Interface_143F56EE0*)pArg1->p1E8)->vf10(1);
        ((Interface_143F56EE0*)pArg1->p1E8)->vf9(1);
        int nLocal3 = 0;
        if (nLocal1)
        {
            nLocal3 = pArg1->n1E0;
        }
        else
        {
            if (nLocal2)
            {
                nLocal3 = -pArg1->n1E0;
            }
        }
        void* pLocal4 = pArg1->p1E8;
        int nLocal5 = nLocal3 - sub_0000000140847840(pArg1->p1E8) / 2;
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal4, nLocal5);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
