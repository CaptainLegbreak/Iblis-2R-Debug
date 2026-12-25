// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
int SoundGetNumSoundEnviron();   // 0x0000000140ADF5E0
int sub_0000000140AE3D90(void*, void*);   // 0x0000000140AE3D90

// 0x0000000140AE0C90
int sub_0000000140AE0C90(int nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(3);
    if (nArg1 >= 0 && nArg1 < SoundGetNumSoundEnviron())
    {
        void* pLocal2 = &pLocal1->n500;
        return sub_0000000140AE3D90(pLocal2, (void*)(long long)nArg1);
    }
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SoundTbls.cpp"
    D2_ASSERT(!SoundGetNumSoundEnviron());
    return 0;
}
