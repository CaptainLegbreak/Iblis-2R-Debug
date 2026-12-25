// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430714F0;
struct Object_1430714F0
{
    bool sub_00000001430714F0(void* pArg2, void* pArg3);
    void* m_file;                           // 0x00
    void* m_fileInfo;                       // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void Close(void*);   // 0x00000001430712C0
void sub_0000000143071910(void*);   // 0x0000000143071910
void* sub_0000000143071970(void*, void*);   // 0x0000000143071970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001441E8970(int, void*);   // 0x00000001441E8970
void* sub_00000001441F4200(int, void*);   // 0x00000001441F4200

// 0x00000001430714F0
bool Object_1430714F0::sub_00000001430714F0(void* pArg2, void* pArg3)
{
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp"
    D2_ASSERT(m_file == nullptr);
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp"
    D2_ASSERT(m_fileInfo == nullptr);
    if (!sub_00000001441E8970((int)pArg2, pArg3))
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp", 94, (char const*)"Could not load Granny file %s.  The CRC check has failed.", sub_000000014033DC20(&this->n10));
        Close(this);
        return false;
    }
    this->m_file = sub_00000001441F4200((int)pArg2, pArg3);
    if (!this->m_file)
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp", 108, (char const*)"Could not load Granny file %s.  Either it is not a granny file or it is corrupt.", sub_000000014033DC20(&this->n10));
        Close(this);
        return false;
    }
    void* pLocal1;
    sub_0000000143071910(*(void**)sub_0000000143071970(&pLocal1, this));
    if (!this->m_fileInfo)
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\granny_file.cpp", 122, (char const*)"Could not retrieve file info for Granny file %s.  It may be corrupt.", sub_000000014033DC20(&this->n10));
        Close(this);
        return false;
    }
    return true;
}
