// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140422750;
struct Object_140422750
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_00000001499524E1;   // 0x00000001499524E1
extern char g_0000000149D3DC30[];   // 0x0000000149D3DC30
extern char g_0000000149D3DC50[];   // 0x0000000149D3DC50
int sub_0000000140421910();   // 0x0000000140421910
void* sub_0000000140425AC0(void*, void*, void*, unsigned char);   // 0x0000000140425AC0
void* sub_0000000140425D90(void*, void*);   // 0x0000000140425D90
void sub_0000000140429DB0(void*);   // 0x0000000140429DB0
void sub_0000000140429ED0(void*);   // 0x0000000140429ED0
void sub_00000001406C5270(int, unsigned char);   // 0x00000001406C5270
int SoundGetNumSoundEnviron();   // 0x0000000140ADF5E0
unsigned long long sub_0000000140AE0C90(int);   // 0x0000000140AE0C90
// iblis: differs eight bytes of the result are used here

// 0x0000000140422750
void sub_0000000140422750()
{
    g_00000001499524E1 = 0;
    sub_0000000140429DB0(g_0000000149D3DC50);
    sub_0000000140429ED0(g_0000000149D3DC30);
    if (SoundGetNumSoundEnviron())
    {
        Object_140422750 tLocal1 = {};
        unsigned char nLocal2 = tLocal1.n00;
        unsigned char nLocal3 = nLocal2;
        void* pLocal4 = (void*)(long long)SoundGetNumSoundEnviron();
        void* pLocal5 = (void*)sub_0000000140AE0C90(0);
        void* pLocal6 = sub_0000000140425D90(pLocal5, pLocal4);
        void* pLocal7 = (void*)sub_0000000140AE0C90(0);
        unsigned char nLocal8;
        sub_0000000140425AC0(&nLocal8, pLocal7, pLocal6, nLocal3);
    }
    sub_00000001406C5270(sub_0000000140421910(), 1);
}
