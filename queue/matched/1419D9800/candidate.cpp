// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C38B0_1;
struct Object_1419D9800;
struct Object_1419D9800_1;
struct Object_1419D9800_2;
struct Object_1419D9800_3;
struct Object_1419D9800_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1419D9800_2
{
    void* _unk0x00[3];
};
struct Object_1419D9800_1
{
    void* _unk0x00[3];
};
struct Object_1419D9800
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403C38B0_1
{
    void* _unk0x00[3];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void Reserve(void*, void*);   // 0x00000001403365D0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
bool sub_00000001406B7520(void*, void*);   // 0x00000001406B7520
void* sub_00000001406B8ED0(void*, void*);   // 0x00000001406B8ED0
void* sub_00000001406BAB00(void*);   // 0x00000001406BAB00
void* sub_00000001419DF480(void*);   // 0x00000001419DF480
void* sub_00000001419DF4E0(void*);   // 0x00000001419DF4E0
void* sub_00000001419E1AD0(void*, void*);   // 0x00000001419E1AD0

// 0x00000001419D9800
void* sub_00000001419D9800(void* pArg1, Object_1419D9800* pArg2)
{
    Object_1403C38B0_1 tLocal1;
    Array_14107D940(&tLocal1);
    Object_1419D9800* pLocal2 = pArg2;
    if (pLocal2)
    {
        Reserve(&tLocal1, sub_00000001406BAB00(&pLocal2->n18));
        void* pLocal3 = &pLocal2->n18;
        Object_1419D9800_1 tLocal4;
        sub_00000001419E1AD0(pLocal3, &tLocal4);
        Object_1419D9800_2 tLocal5;
        sub_00000001406B8ED0(pLocal3, &tLocal5);
        for (; sub_00000001406B7520(&tLocal4, &tLocal5); sub_00000001419DF4E0(&tLocal4))
        {
            Object_1419D9800_3* pLocal6 = (Object_1419D9800_3*)sub_00000001419DF480(&tLocal4);
            if (!sub_00000001403975D0(&pLocal6->n00))
                sub_00000001403C38B0(&tLocal1, &pLocal6->n00);
        }
    }
    sub_00000001403B5EB0(pArg1, &tLocal1);
    sub_0000000140335530(&tLocal1);
    return pArg1;
}
