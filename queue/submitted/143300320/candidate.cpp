// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143300320;
struct Object_143300320_1;
struct Object_143300320_2;
struct Object_143300320_3;
struct Object_143300320_4;
struct Object_143300320_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143300320_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_143300320_2
{
    Object_143300320_3* p00;                // 0x00
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_143300320_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_143300320
{
    Object_143300320_1* p00;                // 0x00
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
};

// 0x0000000143300320
bool sub_0000000143300320(Object_143300320* pArg1, Object_143300320_2* other)
{
    if (!pArg1->p00 || !other->p00 || pArg1->n08 != other->n08)
        return false;
    unsigned char differentMips = (unsigned char)(((pArg1->n0C >> 4 & 0xF) < (other->n0C & 0xF) ? 1 : 0) | ((pArg1->n0C & 0xF) > (other->n0C >> 4 & 0xF) ? 1 : 0));
    unsigned char differentSlices = (unsigned char)(((pArg1->n0C >> 19 & 0x7FF) < (other->n0C >> 8 & 0x7FF) ? 1 : 0) | ((pArg1->n0C >> 8 & 0x7FF) > (other->n0C >> 19 & 0x7FF) ? 1 : 0));
    if (differentMips | differentSlices)
        return false;
    Object_143300320_4* resource;
    pArg1->p00->Slot7(&resource);
    resource->Slot2();
    Object_143300320_4* otherResource;
    other->p00->Slot7(&otherResource);
    otherResource->Slot2();
    return resource == otherResource;
}
