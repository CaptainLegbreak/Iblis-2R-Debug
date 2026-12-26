// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144B0C540;
struct Object_144B0C370;
struct Object_144B0C370_1;
struct Object_144B0C370_2;
struct Object_144B0C370
{
    unsigned char n00;                  // 0x00
};
struct Object_144B0C370_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_144B0C370_2
{
    Object_144B0C370_1* p00;            // 0x00
};
struct Interface_144B0C370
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
    virtual void vf9();
    virtual void vf10(void*);
};

void* sub_0000000144B0C540(Object_144B0C540*);   // 0x0000000144B0C540

struct Virt2_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};

// 0x0000000144B0C370
bool sub_0000000144B0C370(Object_144B0C370_2* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
    unsigned short nLocal1 = (unsigned short)(long long)sub_0000000144B0C540((Object_144B0C540*)pArg1);
    if ((unsigned int)nLocal1 > nArg3)
    {
        return false;
    }
    unsigned short nLocal2 = (unsigned short)((unsigned long long)(unsigned int)nLocal1 - 2);
    ((Object_144B0C370*)nArg2)->n00 = (unsigned char)(nLocal2 >> 8 & 255);
    ++nArg2;
    ((Object_144B0C370*)nArg2)->n00 = (unsigned char)(nLocal2 & 255);
    ++nArg2;
    ((Interface_144B0C370*)(&pArg1->p00))->vf10((void*)nArg2);
    return ((Virt2_1*)(&pArg1->p00))->vf4();
}
