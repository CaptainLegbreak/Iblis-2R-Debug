// iblis: std:c++17
// CubeLUT::LoadCubeFile of the sample code in Adobe's Cube LUT Specification 1.0, as Blizzard has it in cube_lut.cpp.
#include <stddef.h>

void LogWrite(const char* szCategory, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450
// iblis: differs the library's own name and prototype

struct Position                         // std::fpos
{
    Position(int nOffset);   // 0x0000000144FB95A0
    __int64 nOffset;
    __int64 nPosition;
};
struct Ios
{
    virtual ~Ios();   // 0x00000001403BF9E0
    void clear(int nState = 0);   // 0x00000001403C2A60
    bool fail() const;   // 0x0000000144FBA860
    void* _unk0x08[2];
};
struct InputStream : virtual Ios        // std::ifstream
{
    int get();   // 0x0000000144FBA8A0
    InputStream& seekg(Position tPosition);   // 0x0000000144FBAAE0
    Position tellg();   // 0x0000000144FBACE0
};
struct String                           // std::string
{
    String();   // 0x0000000140339830
    ~String();   // 0x0000000140335510
    void* _unk0x00;
    char _unk0x08[16];
    size_t _unk0x18[2];
};
struct StringStream : virtual Ios       // std::istringstream
{
    explicit StringStream(const String& sText, int nMode = 1);   // 0x0000000144AF93D0
    ~StringStream();   // 0x0000000144AF9C30
    StringStream& operator>>(float& fValue);   // 0x0000000144FB9CF0
    char _unk0x08[0x70];
};
namespace OnString
{
StringStream& operator>>(StringStream& tStream, String& sText);   // 0x0000000144FB7D90
// iblis: differs the library's own name and prototype
}
namespace OnChar
{
StringStream& operator>>(StringStream& tStream, char& c);   // 0x0000000144FB7D30
// iblis: differs the library's own name and prototype
}
namespace OnInt
{
StringStream& operator>>(StringStream& tStream, int& nValue);   // 0x0000000144B25350
// iblis: differs the library's own name and prototype
}
using namespace OnString;
using namespace OnInt;
using namespace OnChar;
StringStream& getline(StringStream& tStream, String& sText, char cDelimiter);   // 0x00000001403D2460
// iblis: differs the library's own name and prototype
bool operator==(const String& sText, const char* sz);   // 0x00000001403BD260
// iblis: differs the library's own name and prototype
namespace TextFirst
{
bool operator<(const char* sz, const String& sText);   // 0x0000000142D16DC0
// iblis: differs the library's own name and prototype
}
namespace StringFirst
{
bool operator<(const String& sText, const char* sz);   // 0x0000000144FB8030
}
using namespace TextFirst;
using namespace StringFirst;

struct RowAllocator
{
    RowAllocator();   // 0x0000000142AD4DB0
};
struct tableRow                         // std::vector<float>
{
    explicit tableRow(size_t nSize, const RowAllocator& tAllocator = RowAllocator());   // 0x0000000144FB9660
    ~tableRow();   // 0x0000000142AD84E0
    tableRow& operator=(tableRow&& tOther);   // 0x0000000144FB9BD0
    float& operator[](size_t nIndex);   // 0x0000000142AD8AA0
    float* _unk0x00[3];
};
struct Table1DAllocator
{
    Table1DAllocator();   // 0x00000001431F8AB0
};
struct table1D                          // std::vector<tableRow>
{
    table1D(size_t nSize, const tableRow& tRow, const Table1DAllocator& tAllocator = Table1DAllocator());   // 0x0000000144FB9820
    ~table1D();   // 0x00000001431F8E90
    table1D& operator=(table1D&& tOther);   // 0x0000000144FB9C30
    tableRow& operator[](size_t nIndex);   // 0x00000001431F8F70
    size_t size() const;   // 0x0000000144FBACA0
    tableRow* _unk0x00[3];
};
struct Table2DAllocator
{
    Table2DAllocator();   // 0x0000000144FB9570
};
struct table2D                          // std::vector<table1D>
{
    table2D(size_t nSize, const table1D& tTable, const Table2DAllocator& tAllocator = Table2DAllocator());   // 0x0000000144FB99F0
    ~table2D();   // 0x00000001431F8EB0
    table1D& operator[](size_t nIndex);   // 0x00000001431F8FE0
    table1D* _unk0x00[3];
};
struct Table3DAllocator
{
    Table3DAllocator();   // 0x00000001431F8AC0
};
struct table3D                          // std::vector<table2D>
{
    table3D(size_t nSize, const table2D& tTable, const Table3DAllocator& tAllocator = Table3DAllocator());   // 0x0000000144FB9AE0
    ~table3D();   // 0x00000001431F8ED0
    table3D& operator=(table3D&& tOther);   // 0x0000000144FB9C90
    table2D& operator[](size_t nIndex);   // 0x00000001431F9050
    size_t size() const;   // 0x0000000144FBACC0
    table2D* _unk0x00[3];
};
char sub_0000000144FB9280(int nCharacter);   // 0x0000000144FB9280
int sub_0000000140382210(size_t nSize);   // 0x0000000140382210
// iblis: differs the library's own name and prototype

class CubeLUT
{
  public:
    enum LUTState
    {
        OK = 0,
        ReadError = 10,
        LineError = 13,
        UnknownOrRepeatedKeyword = 20,
        TitleMissingQuote = 21,
        DomainBoundsReversed = 22,
        LUTSizeOutOfRange = 23
    };

    LUTState status;                    // 0x00
    String title;                       // 0x08
    tableRow domainMin;                 // 0x30
    tableRow domainMax;                 // 0x48
    table1D LUT1D;                      // 0x60
    table3D LUT3D;                      // 0x78
    int startPosition;                  // 0x90

    void Clear();   // 0x0000000144FB7300
    LUTState LoadCubeFile(InputStream& infile);

  private:
    String ReadLine(InputStream& infile, char lineSeparator);   // 0x0000000144FB7370
    tableRow ParseTableRow(const String& lineOfText);   // 0x0000000144FB74F0
};

// 0x0000000144FB5970
CubeLUT::LUTState CubeLUT::LoadCubeFile(InputStream& infile)
{
    // Set defaults
    Clear();

    // Read file data line by line
    const char NewlineCharacter = '\n';
    char lineSeparator = NewlineCharacter;

    // sniff use of legacy lineSeparator
    const char CarriageReturnCharacter = '\r';
    for (int i = 0; i < 255; i++)
    {
        char inc = sub_0000000144FB9280(infile.get());
        if (inc == NewlineCharacter)
            break;
        if (inc == CarriageReturnCharacter)
        {
            if (infile.get() == NewlineCharacter)
                break;
            lineSeparator = CarriageReturnCharacter;
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\cube_lut.cpp"
            LogWrite("Render", 3, __FILE__, __LINE__, "CUBE file uses non-compliant line separator \\r (0x0D)");
            break;
        }
        if (i > 250)
        {
            status = LineError;
            break;
        }
    }
    infile.seekg(0);
    infile.clear();

    // Read keywords
    int N, CntTitle, CntSize, CntMin, CntMax;
    // each keyword to occur zero or one time
    N = 0;
    CntTitle = 0;
    CntSize = 0;
    CntMin = 0;
    CntMax = 0;

    while (status == OK)
    {
        infile.seekg(startPosition);
        Position linePos = infile.tellg();
        String lineOfText = ReadLine(infile, lineSeparator);
        if (status != OK)
            break;

        // Parse keywords and parameters
        StringStream line(lineOfText, 8);
        String keyword;
        line >> keyword;

        if ("+" < keyword && keyword < ":")
        {
            // lines of table data come after keywords
            // restore stream pos to re-read line of data
            infile.seekg(linePos);
            break;
        }
        else if (keyword == "TITLE" && CntTitle++ == 0)
        {
            const char QUOTE = '"';
            char startOfTitle;
            line >> startOfTitle;
            if (startOfTitle != QUOTE)
            {
                status = TitleMissingQuote;
                break;
            }
            getline(line, title, QUOTE);   // read to "
        }
        else if (keyword == "DOMAIN_MIN" && CntMin++ == 0)
        {
            line >> domainMin[0] >> domainMin[1] >> domainMin[2];
        }
        else if (keyword == "DOMAIN_MAX" && CntMax++ == 0)
        {
            line >> domainMax[0] >> domainMax[1] >> domainMax[2];
        }
        else if (keyword == "LUT_1D_SIZE" && CntSize++ == 0)
        {
            line >> N;
            if (N < 2 || N > 65536)
            {
                status = LUTSizeOutOfRange;
                break;
            }
            LUT1D = table1D(N, tableRow(3));
        }
        else if (keyword == "LUT_3D_SIZE" && CntSize++ == 0)
        {
            line >> N;
            if (N < 2 || N > 256)
            {
                status = LUTSizeOutOfRange;
                break;
            }
            LUT3D = table3D(N, table2D(N, table1D(N, tableRow(3))));
        }
        else
        {
            status = UnknownOrRepeatedKeyword;
            break;
        }

        if (line.fail())
        {
            status = ReadError;
            break;
        }
    }

    if (status == OK && CntSize == 0)
        status = LUTSizeOutOfRange;

    if (status == OK && (domainMin[0] >= domainMax[0] || domainMin[1] >= domainMax[1] || domainMin[2] >= domainMax[2]))
        status = DomainBoundsReversed;

    // read lines of table data
    if (LUT1D.size() > 0)
    {
        N = sub_0000000140382210(LUT1D.size());
        for (int i = 0; i < N && status == OK; i++)
        {
            LUT1D[i] = ParseTableRow(ReadLine(infile, lineSeparator));
        }
    }
    else
    {
        N = sub_0000000140382210(LUT3D.size());
        // NOTE that r loops fastest
        for (int b = 0; b < N && status == OK; b++)
        {
            for (int g = 0; g < N && status == OK; g++)
            {
                for (int r = 0; r < N && status == OK; r++)
                {
                    LUT3D[r][g][b] = ParseTableRow(ReadLine(infile, lineSeparator));
                }
            }
        }
    }
    return status;
}
