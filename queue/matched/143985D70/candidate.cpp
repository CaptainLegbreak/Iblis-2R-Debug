// Imf::CompositeDeepScanLine::Data::handleDeepFrameBuffer of OpenEXR's ImfCompositeDeepScanLine.cpp.

enum PixelType
{
    UINT = 0,
    HALF = 1,
    FLOAT = 2
};
struct V2i
{
    int x, y;
};
struct Box2i
{
    V2i size() const;   // 0x0000000143992DD0
    // iblis: differs a member function
    V2i min;
    V2i max;
};
struct Slice
{
    Slice(PixelType type, char* base, unsigned long long xStride, unsigned long long yStride, int xSampling = 1, int ySampling = 1, double fillValue = 0.0, bool xTileCoords = false, bool yTileCoords = false);   // 0x000000014392B740
    // iblis: differs a constructor
    void* _unk0x00[7];
};
struct DeepSlice
{
    DeepSlice(PixelType type, char* base, unsigned long long xStride, unsigned long long yStride, unsigned long long sampleStride, int xSampling = 1, int ySampling = 1, double fillValue = 0.0, bool xTileCoords = false, bool yTileCoords = false);   // 0x00000001439B4BC0
    // iblis: differs a constructor
    void* _unk0x00[8];
};
struct DeepFrameBuffer
{
    void insertSampleCountSlice(const Slice&);   // 0x00000001439B55C0
    // iblis: differs a member function
    void insert(const char name[], const DeepSlice&);   // 0x00000001439B4C60
    // iblis: differs a member function
};
struct UintVector
{
    void resize(unsigned long long);   // 0x0000000143992D10
    // iblis: differs a member function
    unsigned int& operator[](unsigned long long);   // 0x00000001419B5C00
    // iblis: differs an operator
};
struct PointerVector
{
    void resize(unsigned long long);   // 0x0000000143992D40
    // iblis: differs a member function
    float*& operator[](unsigned long long);   // 0x000000014398DAB0
    // iblis: differs an operator
};
struct PointerVectors
{
    void resize(unsigned long long);   // 0x0000000143992DA0
    // iblis: differs a member function
    PointerVector& operator[](unsigned long long);   // 0x000000014398E2B0
    // iblis: differs an operator
};
struct IntVector
{
    int& operator[](unsigned long long);   // 0x0000000143981250
    // iblis: differs an operator
    void* _unk0x00[4];
};
struct StringVector
{
    unsigned long long size() const;   // 0x0000000143926A10
    // iblis: differs a member function
    void* _unk0x00[4];
};
struct Iterator
{
    Iterator(const Iterator&);
    ~Iterator();   // 0x000000014393AEE0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct ConstIterator
{
    ConstIterator(const Iterator&);   // 0x000000014393ADE0
    // iblis: differs a constructor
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
    Iterator begin();   // 0x000000014392BE40
    // iblis: differs a member function
    Iterator end();   // 0x000000014392BEE0
    // iblis: differs a member function
    void* _unk0x00[3];
};
struct Header;

struct Data
{
    void handleDeepFrameBuffer(DeepFrameBuffer& buf, UintVector& counts, PointerVectors& pointers, const Header& header, int start, int end);
    char _unk0x00[0x40];
    FrameBuffer _outputFrameBuffer;     // 0x40
    bool _zback;                        // 0x58
    char _unk0x59[0x47];
    Box2i _dataWindow;                  // 0xA0
    char _unk0xB0[0x8];
    StringVector _channels;             // 0xB8
    IntVector _bufferMap;               // 0xD8
};

// 0x0000000143985D70
void Data::handleDeepFrameBuffer(DeepFrameBuffer& buf,
                                 UintVector& counts,
                                 PointerVectors& pointers,
                                 const Header& header,
                                 int start,
                                 int end)
{
    int width = _dataWindow.size().x + 1;
    size_t pixelcount = width * (end - start + 1);
    pointers.resize(_channels.size());
    counts.resize(pixelcount);
    buf.insertSampleCountSlice(Slice(UINT,
                                     (char*)(&counts[0] - _dataWindow.min.x - start * width),
                                     sizeof(unsigned int),
                                     sizeof(unsigned int) * width));

    pointers[0].resize(pixelcount);
    buf.insert("Z", DeepSlice(FLOAT,
                              (char*)(&pointers[0][0] - _dataWindow.min.x - start * width),
                              sizeof(float*),
                              sizeof(float*) * width,
                              sizeof(float)));

    if (_zback)
    {
        pointers[1].resize(pixelcount);
        buf.insert("ZBack", DeepSlice(FLOAT,
                                      (char*)(&pointers[1][0] - _dataWindow.min.x - start * width),
                                      sizeof(float*),
                                      sizeof(float*) * width,
                                      sizeof(float)));
    }

    pointers[2].resize(pixelcount);
    buf.insert("A", DeepSlice(FLOAT,
                              (char*)(&pointers[2][0] - _dataWindow.min.x - start * width),
                              sizeof(float*),
                              sizeof(float*) * width,
                              sizeof(float)));

    size_t i = 0;
    for (ConstIterator qt = _outputFrameBuffer.begin(); qt != _outputFrameBuffer.end(); qt++)
    {
        int channel_in_source = _bufferMap[i];
        if (channel_in_source > 2)
        {
            // not dealt with yet (0,1,2 previously inserted)
            pointers[channel_in_source].resize(pixelcount);
            buf.insert(qt.name(),
                       DeepSlice(FLOAT,
                                 (char*)(&pointers[channel_in_source][0] - _dataWindow.min.x - start * width),
                                 sizeof(float*),
                                 sizeof(float*) * width,
                                 sizeof(float)));
        }

        i++;
    }
}
