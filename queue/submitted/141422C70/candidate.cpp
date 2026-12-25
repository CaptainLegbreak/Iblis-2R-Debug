// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403558F0;
struct Object_141422C70;
struct Object_141422C70_1;
struct Object_141422C70_2;
struct Object_141422C70_3;
struct Streamer;
struct Object_141422C70_3
{
    void* _unk0x00[2];
};
struct Object_141422C70_2
{
    char _unk0x00[0x28];
};
struct Object_141422C70_1
{
    void* _unk0x00[9];
};
struct Object_141422C70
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
struct sub_0000000141424200_Value
{
    sub_0000000141424200_Value();
    void* _unk0x00[9];
};

extern char g_0000000145EAF741[];   // 0x0000000145EAF741
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_00000001404270D0(void*);   // 0x00000001404270D0
// iblis: differs a destructor, called for a part of the object
sub_0000000141424200_Value sub_0000000141424200(void*);   // 0x0000000141424200
// iblis: differs the class is given back by value
void sub_0000000141424250(void*, void*);   // 0x0000000141424250
void* sub_0000000141426250(void*, void*, void*, void*);   // 0x0000000141426250
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x0000000141422C70
void sub_0000000141422C70(void* pArg1)
{
    Object_1403558F0 tLocal1;
    sub_00000001403558F0(&tLocal1, (void*)"data/hd/global/excel/gameplay_translation_settings.json");
    Object_141422C70 tLocal2 = {};
    sub_0000000141424200(&tLocal2);
    int nLocal4 = 3;
    Object_141422C70_2 tLocal5;
    Object_141422C70_3 tLocal6;
    sub_0000000141424250(&tLocal5, sub_0000000141426250(&tLocal6, &tLocal2, g_0000000145EAF741, &nLocal4));
    Streamer* pLocal7 = (Streamer*)sub_00000001419855E0();
    Buffer tLocal8;
    sub_0000000141985900(pLocal7, &tLocal8, &tLocal1, 1);
    ReleaseBuffer(tLocal8);
    sub_00000001404270D0(&tLocal1);
}
