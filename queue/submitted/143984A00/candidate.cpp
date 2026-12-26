// Imf::CompositeDeepScanLine::setFrameBuffer of OpenEXR's ImfCompositeDeepScanLine.cpp.

struct String
{
    String(const char*);   // 0x0000000140885AA0
    // iblis: differs a constructor
    String(const String&);
    ~String();   // 0x0000000140886B70
    // iblis: differs a destructor
    String& operator=(const char*);   // 0x0000000143935050
    // iblis: differs an operator
    void* m_pProxy;
    char m_sBuffer[16];
    unsigned long long m_nSize;
    unsigned long long m_nReserved;
};
bool operator==(const String&, const char*);   // 0x0000000143844490
// iblis: differs the library's operator
struct StringVector
{
    void resize(unsigned long long);   // 0x0000000143992D70
    // iblis: differs a member function
    String& operator[](unsigned long long);   // 0x0000000140887470
    // iblis: differs an operator
    unsigned long long size() const;   // 0x0000000143926A10
    // iblis: differs a member function
    void push_back(const String&);   // 0x000000014088BEE0
    // iblis: differs a member function
    void* _unk0x00[4];
};
struct IntVector
{
    void resize(unsigned long long);   // 0x0000000143992CE0
    // iblis: differs a member function
    void push_back(int&&);   // 0x0000000143992C40
    // iblis: differs a member function
    void* _unk0x00[4];
};
struct ConstIterator
{
    ConstIterator(const ConstIterator&);
    ~ConstIterator();   // 0x0000000143934F10
    // iblis: differs a destructor
    ConstIterator operator++(int);   // 0x000000014398E7B0
    // iblis: differs an operator
    const char* name() const;   // 0x000000014393B470
    // iblis: differs a member function
    void* _unk0x00[3];
};
bool operator!=(const ConstIterator&, const ConstIterator&);   // 0x000000014393AF10
// iblis: differs an operator
struct FrameBuffer
{
    ConstIterator begin() const;   // 0x000000014392BE90
    // iblis: differs a member function
    ConstIterator end() const;   // 0x000000014392BF30
    // iblis: differs a member function
    FrameBuffer& operator=(const FrameBuffer&);   // 0x0000000143935120
    // iblis: differs an operator
    void* _unk0x00[3];
};
struct CompositeDeepScanLine
{
    struct Data
    {
        char _unk0x00[0x40];
        FrameBuffer _outputFrameBuffer;     // 0x40
        bool _zback;                        // 0x58
        char _unk0x59[0x5F];
        StringVector _channels;             // 0xB8
        IntVector _bufferMap;               // 0xD8
    };
    void setFrameBuffer(const FrameBuffer& fr);
    void* p00;                              // 0x00
    Data* _Data;                            // 0x08
};

// 0x0000000143984A00
void CompositeDeepScanLine::setFrameBuffer(const FrameBuffer& fr)
{
    //
    // count channels; build map between channels in frame buffer
    // and channels in internal buffers
    //

    _Data->_channels.resize(3);
    _Data->_channels[0] = "Z";
    _Data->_channels[1] = _Data->_zback ? "ZBack" : "Z";
    _Data->_channels[2] = "A";
    _Data->_bufferMap.resize(0);

    for (ConstIterator q = fr.begin(); q != fr.end(); q++)
    {
        String name(q.name());
        if (name == "ZBack")
        {
            _Data->_bufferMap.push_back(1);
        }
        else if (name == "Z")
        {
            _Data->_bufferMap.push_back(0);
        }
        else if (name == "A")
        {
            _Data->_bufferMap.push_back(2);
        }
        else
        {
            _Data->_bufferMap.push_back(_Data->_channels.size());
            _Data->_channels.push_back(name);
        }
    }

    _Data->_outputFrameBuffer = fr;
}
