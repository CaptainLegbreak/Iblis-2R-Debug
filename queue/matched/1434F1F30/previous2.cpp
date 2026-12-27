// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FB670_1;
struct Object_1434F1F30;
struct Object_1434F1F30_1;
struct Object_1434F1F30_2;
struct Object_1434F1F30
{
    int n00;                            // 0x00
};
struct Object_1434F1F30_1
{
    void* p00;                          // 0x00
};
struct Object_1434F1F30_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Interface_1434F1F30
{
    virtual void vf0();
    virtual bool vf1(void*, void*, unsigned long long, void*);
};

void* sub_00000001434FB670(Object_1434FB670_1*);   // 0x00000001434FB670
void sub_00000001434FBB50(void*);   // 0x00000001434FBB50
void* sub_00000001434FBCE0(void*);   // 0x00000001434FBCE0
void sub_00000001437D66F0(int, void*, int, void*, unsigned char, int, int, int);   // 0x00000001437D66F0
// iblis: differs the caller passes 8 arguments
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
int sub_00000001437D6890();   // 0x00000001437D6890

// 0x00000001434F1F30
int sub_00000001434F1F30(void* position, Object_1434F1F30_1* currentposition, void* file, void* buffer, unsigned int bytestoread, Object_1434F1F30* bytesread, void* filename)
{
    int nLocal1 = 0;
    while (true)
    {
        unsigned long long bytes;
        if (((Interface_1434F1F30*)file)->vf1(buffer, position, (unsigned long long)bytestoread, &bytes))
        {
            bytesread->n00 = *(int*)((char*)&bytes + 0);
            currentposition->p00 = (char*)position + bytes;
            if (bytes == (unsigned long long)bytestoread)
            {
                return 1;
            }
            sub_00000001437D6850(38);
            return 0;
        }
        int errorcode = sub_00000001437D6890();
        void* glob;
        sub_00000001434FB670((Object_1434FB670_1*)(&glob));
        int s_ioerrormode = ((Object_1434F1F30_2*)sub_00000001434FBCE0(&glob))->n00;
        void* s_ioerrorproc = ((Object_1434F1F30_2*)sub_00000001434FBCE0(&glob))->p08;
        sub_00000001434FBB50(&glob);
        switch (s_ioerrormode)
        {
        case 0:
            return 0;
        case 1:
            int nLocal7;
            int nLocal8;
            if (!s_ioerrorproc || (nLocal7 = nLocal1, nLocal8 = ((int (*)(void*, int, int))s_ioerrorproc)(filename, errorcode, nLocal7), ++nLocal1, !nLocal8))
            {
                return 0;
            }
            break;
        case 2:
            sub_00000001437D66F0(errorcode, filename, -4, 0, 0, 1, 0, 0x11111111);
        }
    }
}
