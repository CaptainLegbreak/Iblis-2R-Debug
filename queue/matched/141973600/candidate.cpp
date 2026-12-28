// Written by port/autogen.py from the disassembly.


namespace crashy { namespace Report { int num_attachments(char* pThis); } }

// 0x0000000141973600
int crashy::Report::num_attachments(char* pThis)
{
    return *(int*)(pThis + 2064);
}
