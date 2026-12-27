// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F18E0;
struct Object_1434F18E0_1;
struct Object_1434F18E0
{
    void* _unk0x00[2];
};
struct Object_1434F18E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern char g_0000000148207DF2[];   // 0x0000000148207DF2
void* sub_00000001434FA920(void*, void*);   // 0x00000001434FA920
void* sub_00000001434FB670(void*);   // 0x00000001434FB670
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void* sub_00000001434FCA80(void*);   // 0x00000001434FCA80
void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001434F18E0
void* sub_00000001434F18E0(void* hArchive)
{
    if (!hArchive)
    {
        return 0;
    }
    Object_1434F18E0 tLocal2;
    void* archive = sub_00000001434FCA80(sub_00000001434FA920(&tLocal2, &hArchive));
    if (!archive)
    {
        sub_00000001437D6850(6);
        void* glob;
        sub_00000001434FB670(&glob);
        int s_ioerrormode = ((Object_1434F18E0_1*)sub_00000001434FBCE0(&glob))->n00;
        void* s_ioerrorproc = ((Object_1434F18E0_1*)sub_00000001434FBCE0(&glob))->p08;
        sub_00000001434FBB50(&glob);
        switch (s_ioerrormode)
        {
        case 1:
            if (s_ioerrorproc)
            {
                ((void (*)(void*, int, int))s_ioerrorproc)(g_0000000148207DF2, 6, 0);
            }
            break;
        case 2:
            sub_00000001437D66F0(6, (void*)"HSARCHIVE", -3, 0, 1, 1, 0, 0x11111111);
        }
    }
    return archive;
}
