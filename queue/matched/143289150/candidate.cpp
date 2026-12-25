// The code of 0x000000014328E1A0 with other addresses and constants; the names are placeholders.
struct Object_143289150;
struct Object_143289150
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Interface_143289150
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf53(void*, void*);
};


// 0x0000000143289150
void* sub_0000000143289150(Object_143289150* pArg1, void* pArg2, void* pArg3)
{
    ((Interface_143289150*)pArg1->p20)->vf53(pArg2, pArg3);
    return pArg2;
}
