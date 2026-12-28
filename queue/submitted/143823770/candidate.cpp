struct _iobuf;
extern "C" int __cdecl fclose(_iobuf* pFile);

struct sub_0000000140B6F570Strc
{
    void* pUnk0;
    _iobuf* pFile;
};

namespace crashy { namespace Report { bool close(sub_0000000140B6F570Strc* p); } }

// 0x0000000143823770
bool crashy::Report::close(sub_0000000140B6F570Strc* p)
{
    if (p->pFile)
    {
        fclose(p->pFile);
        p->pFile = nullptr;
    }
    return true;
}
