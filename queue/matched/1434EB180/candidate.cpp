// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1434F1800;
struct Object_1434F1D20;
struct Object_1434EB180;
struct Object_1434EB180_1;
struct Object_1434EB180
{
    char _unk0x00[0x144];
    unsigned int n144;                  // 0x144
    char _unk0x148[0x34];
    int n17C;                           // 0x17C
    char _unk0x180[0x38];
    int n1B8;                           // 0x1B8
    int n1BC;                           // 0x1BC
    char _unk0x1C0[0x58];
    unsigned char n218;                 // 0x218
};
struct Object_1434EB180_1
{
    unsigned char n00;                  // 0x00
};
struct Interface_1434EB180
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1434EB180_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

int sub_00000001434EE010(void*, void*, int, void*, void*);   // 0x00000001434EE010
int sub_00000001434EF480(void*, unsigned int, int*, int);   // 0x00000001434EF480
void sub_00000001434F1800(Object_1434F1800*);   // 0x00000001434F1800
void sub_00000001434F1D20(Object_1434F1D20*);   // 0x00000001434F1D20
int sub_00000001434F6280(void*, int, void*);   // 0x00000001434F6280
void* sub_00000001434FB2F0(void*, void*);   // 0x00000001434FB2F0
void sub_00000001434FBA40(void*);   // 0x00000001434FBA40
bool sub_00000001434FBBC0(void*, void*);   // 0x00000001434FBBC0
void* sub_00000001434FBCA0(void*);   // 0x00000001434FBCA0
void* sub_00000001434FD2F0(void*);   // 0x00000001434FD2F0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001434EB180
int sub_00000001434EB180(void* handle)
{
    if (true)
    {
        LogWrite("SFileTraceFileInternal", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp", 0xE87, "SFileCloseFile(%p)", handle);
    }
    void* fileptr;
    sub_00000001434FB2F0(&fileptr, handle);
    if (sub_00000001434FBBC0(&fileptr, 0))
    {
        int nLocal2 = 0;
        sub_00000001434FBA40(&fileptr);
        return nLocal2;
    }
    if (((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n1B8 && (((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n1BC == 3 || (((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n1BC == 2 && ((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n17C != ((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n144)))
    {
        void* pLocal3 = bc::AllocatorInstance();
        void* buffer = ((Interface_1434EB180*)pLocal3)->vf1((unsigned long long)((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n144, 16);
        int bytesRead = 0;
        sub_00000001434EF480(handle, 0, 0, 0);
        sub_00000001434EE010(handle, buffer, ((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n144, &bytesRead, 0);
        sub_00000001434EF480(handle, 0, 0, 0);
        sub_00000001434F6280(buffer, ((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n144, &((Object_1434EB180_1*)(&((Object_1434EB180*)sub_00000001434FBCA0(&fileptr))->n218))->n00);
        void* pLocal6 = bc::AllocatorInstance();
        ((Interface_1434EB180_1*)pLocal6)->vf4(buffer);
        sub_00000001434F1D20((Object_1434F1D20*)sub_00000001434FD2F0(&fileptr));
    }
    sub_00000001434F1800((Object_1434F1800*)sub_00000001434FD2F0(&fileptr));
    int nLocal7 = 1;
    sub_00000001434FBA40(&fileptr);
    return nLocal7;
}
