// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144ADE540;
struct Object_144ADE540_1;
struct Object_144ADE540_2;
struct Object_144ADE540_3;
struct Object_144ADE540
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144ADE540_1
{
    void* _unk0x00[3];
};
struct Object_144ADE540_2
{
    void* _unk0x00[4];
};
struct Object_144ADE540_3
{
    void* p00;                          // 0x00
};
struct Interface_144ADE540
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(int);
};

int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
bool sub_0000000144ADFBE0(void*, void*);   // 0x0000000144ADFBE0
void* sub_0000000144ADFC30(void*, void*);   // 0x0000000144ADFC30
void* sub_0000000144AE05A0(void*, void*);   // 0x0000000144AE05A0
void* sub_0000000144AE0880(void*, void*, void*);   // 0x0000000144AE0880

// 0x0000000144ADE540
int sub_0000000144ADE540(Object_144ADE540* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000144AC1EB0(pArg2);
    void* pLocal2 = &pArg1->n08;
    Object_144ADE540_1 tLocal4;
    void* pLocal3 = sub_0000000144AE0880(pLocal2, &tLocal4, &nLocal1);
    void* pLocal5 = &pArg1->n08;
    Object_144ADE540_2 tLocal7;
    void* pLocal6 = sub_0000000144AE05A0(pLocal5, &tLocal7);
    if (sub_0000000144ADFBE0(pLocal3, pLocal6))
    {
        void* pLocal8 = pArg2;
        void* pLocal9;
        if (pLocal8)
        {
            pLocal9 = ((Interface_144ADE540*)pLocal8)->vf2(1);
        }
        else
        {
            pLocal9 = 0;
        }
        return 0;
    }
    void* pLocal10 = &pArg1->n08;
    ((Object_144ADE540_3*)sub_0000000144ADFC30(pLocal10, &nLocal1))->p00 = pArg2;
    return nLocal1;
}
