// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144824880;
struct Object_144824880_1;
struct Object_144824880_2;
struct Object_144824880_3;
struct Object_144824880_4;
struct Object_144824880_5;
struct Object_14482EE90_This;
struct Object_14482F130_Arg3;
struct Object_14482F130_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14482EE90_This
{
    void* sub_000000014482EE90(void*);   // 0x000000014482EE90
    char _unk0x00[0x8];
};
struct Object_144824880_5
{
    void* _unk0x00[3];
};
struct Object_144824880_4
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_144824880_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144824880_2
{
    void* _unk0x00[3];
};
struct Object_144824880_1
{
    void* _unk0x00[3];
};
struct Object_144824880
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

bool sub_000000014482D030(void*, void*);   // 0x000000014482D030
void* sub_000000014482D100(void*);   // 0x000000014482D100
void* sub_000000014482D150(void*);   // 0x000000014482D150
void* sub_000000014482D230(void*);   // 0x000000014482D230
void* sub_000000014482EC40(void*, void*);   // 0x000000014482EC40
void* sub_000000014482F130(void*, void*, Object_14482F130_Arg3);   // 0x000000014482F130

// 0x0000000144824880
void sub_0000000144824880(Object_144824880* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    Object_144824880_1 tLocal2;
    sub_000000014482EC40(pLocal1, &tLocal2);
    Object_144824880_2 tLocal3;
    while (sub_000000014482D030(&tLocal2, ((Object_14482EE90_This*)(&pArg1->n28))->sub_000000014482EE90(&tLocal3)))
    {
        if (((Object_144824880_4*)sub_000000014482D150(&((Object_144824880_3*)sub_000000014482D100(&tLocal2))->n08))->nF0)
        {
            void* pLocal4 = &pArg1->n28;
            Object_144824880_1 tLocal5;
            tLocal5 = tLocal2;
            Object_144824880_5 tLocal6;
            tLocal2 = *(Object_144824880_1*)sub_000000014482F130(pLocal4, &tLocal6, *(Object_14482F130_Arg3*)(&tLocal5));
        }
        else
            sub_000000014482D230(&tLocal2);
    }
}
