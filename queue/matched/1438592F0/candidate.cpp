// OpenEXR 2.3 (BSD licence): the library's own text.
#include <limits.h>
#include <string>
#include <fstream>
#include <sstream>
#include <exception>
#include <errno.h>
#include <Windows.h>
#include <string.h>
namespace Iex { }
namespace Imath { }
namespace Imf { }
namespace std { }
void operator delete(void*, size_t) noexcept;   // 0x00000001437D55F0
namespace Imath {
using namespace Imath;
typedef unsigned __int64 Int64;
typedef __int64 SInt64;
}
namespace Imf {
using namespace Imf;
using Imath::Int64;
using Imath::SInt64;
class IStream
{
  public:





   
    virtual ~IStream ();   // 0x0000000143858DF0
   
    virtual bool isMemoryMapped () const;   // 0x0000000143858E30
    virtual bool read (char c[ ], int n) = 0;
   
    virtual char * readMemoryMapped (int n);   // 0x0000000143858E40
    virtual Int64 tellg () = 0;







    virtual void seekg (Int64 pos) = 0;






   
    virtual void clear ();






   
    const char * fileName () const;

  protected:

   
    IStream (const char fileName[]);

  private:

    IStream (const IStream &);
    IStream & operator = (const IStream &);

    std::string _fileName;
};
class StdIFStream: public Imf::IStream
{
  public:






   
    StdIFStream (const char fileName[]);
   
    StdIFStream (std::ifstream &is, const char fileName[]);


   
    virtual ~StdIFStream ();

   
    virtual bool read (char c[ ], int n);   // 0x0000000143859390
   
    virtual Int64 tellg ();   // 0x0000000143859480
   
    virtual void seekg (Int64 pos);   // 0x00000001438594B0
   
    virtual void clear ();   // 0x0000000143859530

  private:

    std::ifstream * _is;
    bool _deleteStream;
};
}
namespace Iex {
using namespace Iex;
}
using namespace std;
namespace Imf {

// 0x00000001438592F0
StdIFStream::~StdIFStream ()
{
    if (_deleteStream)
 delete _is;
}
}
