// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_141081170;
struct Object_141081170_1;
struct Object_141081170_2;
struct Object_141081170_3;
struct Streamer;
struct Object_141081170_3
{
    void* _unk0x00[2];
};
struct Object_141081170_2
{
    char _unk0x00[0x28];
};
struct Object_141081170_1
{
    void* _unk0x00[9];
};
struct Object_141081170
{
    char _unk0x00;
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_1403558F0
{
    void* _unk0x00[24];
};
struct sub_00000001410837A0_Value
{
    sub_00000001410837A0_Value();
    void* _unk0x00[9];
};

extern char g_0000000145DEB806[];   // 0x0000000145DEB806
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs a destructor, called for a part of the object
sub_00000001410837A0_Value sub_00000001410837A0(void*);   // 0x00000001410837A0
// iblis: differs the class is given back by value
void sub_00000001410837F0(void*, void*);   // 0x00000001410837F0
void* sub_0000000141089140(void*, void*, void*, void*);   // 0x0000000141089140
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x0000000141081170
void sub_0000000141081170(void* pArg1)
{
    Object_141081170 tLocal1 = {};
    Object_1403558F0 tLocal2;
    sub_00000001403558F0(&tLocal2, (void*)"data/hd/global/excel/translation_settings.json");
    sub_00000001410837A0(&tLocal1);
    int nLocal4 = 3;
    Object_141081170_2 tLocal5;
    Object_141081170_3 tLocal6;
    sub_00000001410837F0(&tLocal5, sub_0000000141089140(&tLocal6, &tLocal1, g_0000000145DEB806, &nLocal4));
    Streamer* pLocal7 = (Streamer*)sub_00000001419855E0();
    Buffer tLocal8;
    sub_0000000141985900(pLocal7, &tLocal8, &tLocal2, 1);
    ReleaseBuffer(tLocal8);
    sub_00000001404270D0(&tLocal2);
}
