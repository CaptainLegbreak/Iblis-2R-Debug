// iblis: std:c++17
#include <initializer_list>

extern "C" void _wassert(const wchar_t* message, const wchar_t* file, unsigned line);   // 0x0000000143A72220
struct StringView
{
    StringView(const char*);   // 0x0000000140384160
    StringView(const StringView&);   // 0x0000000140384120
    StringView& operator=(const StringView&);   // 0x0000000140387BE0
    const char* m_pData;
    unsigned long long m_nSize;
};
struct NextBit
{
    NextBit(int& n);   // 0x00000001414BDC90
    unsigned short operator()() const;   // 0x00000001414C6A20
    int& nBit;
};
struct ViewAllocator
{
    ViewAllocator();   // 0x00000001414BF590
};
struct ViewVector
{
    ViewVector(std::initializer_list<StringView>, const ViewAllocator& = ViewAllocator());   // 0x00000001414C1C50
    ~ViewVector();   // 0x00000001414C40E0
    void push_back(const StringView&);   // 0x00000001414D6BB0
    void* a[3];
};
struct ShapeInfo
{
    ShapeInfo();   // 0x00000001414C2080
    ~ShapeInfo();   // 0x00000001414C4150
    StringView sName;
    ViewVector aTags;
    ViewVector aCollides;
};
struct QueryInfo
{
    QueryInfo();   // 0x00000001414C2240
    ~QueryInfo();   // 0x00000001414C4190
    StringView sName;
    ViewVector aTags;
    ViewVector aCollides;
    unsigned char nFlags;
};
struct ShapeInfos
{
    ShapeInfos();   // 0x00000001414C08E0
    ~ShapeInfos();   // 0x00000001414C3AD0
    void push_back(const ShapeInfo&);   // 0x00000001414D67E0
    ShapeInfo* begin();   // 0x00000001414D2AB0
    ShapeInfo* end();   // 0x00000001414D4E50
    long long a[0x420 / 8];
};
struct QueryInfos
{
    QueryInfos();   // 0x00000001414C0910
    ~QueryInfos();   // 0x00000001414C3AF0
    void push_back(const QueryInfo&);   // 0x00000001414D6910
    QueryInfo* begin();   // 0x00000001414D2AD0
    QueryInfo* end();   // 0x00000001414D4E70
    long long a[0x4A0 / 8];
};
struct TagPair
{
    TagPair(const TagPair&);   // 0x00000001414C0E90
    StringView first;
    unsigned short second;
};
struct TagIterator
{
    TagIterator& operator++();   // 0x00000001414C65D0
    bool operator!=(const TagIterator&) const;   // 0x00000001414C4990
    TagPair& operator*() const;   // 0x00000001414C6380
    void* a[3];
};
struct TagMap
{
    unsigned short& operator[](const StringView&);   // 0x00000001414C5370
    unsigned long long size() const;   // 0x00000001414D9A30
    TagIterator begin();   // 0x00000001414D2870
    TagIterator end();   // 0x00000001414D4BC0
    void* a[4];
};
struct MaterialMap
{
    unsigned short& operator[](const StringView&);   // 0x00000001414C5090
    unsigned short& Get(const StringView&);   // 0x00000001414C5210
    void* a[4];
};
struct dmFilter
{
    unsigned short nCategory;
    unsigned short nMask;
    short nGroup;
};
struct ShapeFilterMap
{
    dmFilter& operator[](const StringView&);   // 0x00000001414C54F0
    void* a[4];
};
struct dmQueryFilter
{
    dmQueryFilter(const dmQueryFilter&) = default;
    dmQueryFilter& operator=(const dmQueryFilter&) = default;
    unsigned long long n;
};
struct QueryFilterMap
{
    dmQueryFilter& operator[](const StringView&);   // 0x00000001414C5650
    void* a[4];
};
struct FilterArray
{
    dmQueryFilter& operator[](unsigned long long);   // 0x00000001414C4CF0
    unsigned long long a[11];
};
struct FlagPair
{
    StringView first;
    unsigned char second;
};
struct FlagIterator
{
    bool operator!=(const FlagIterator&) const;   // 0x00000001414C48F0
    FlagPair* operator->() const;   // 0x00000001414C6170
    void* a[3];
};
struct FlagMap
{
    FlagMap();   // 0x00000001414C16E0
    ~FlagMap();   // 0x00000001414C3E40
    void reserve(unsigned long long);   // 0x00000001414D94D0
    unsigned char& operator[](const StringView&);   // 0x00000001414C4F10
    FlagIterator find(const StringView&);   // 0x00000001414D5470
    FlagIterator end();   // 0x00000001414D3710
    void* a[4];
};
struct D2PhysicsManager
{
    dmFilter sub_00000001414A14A0(const ViewVector& aTags, const ViewVector& aCollides, StringView sName, bool b);   // 0x00000001414A14A0
    dmQueryFilter sub_00000001414A1640(const ViewVector& aTags, const ViewVector& aCollides, unsigned char nFlags, bool b);   // 0x00000001414A1640
    dmQueryFilter sub_00000001414A1360(StringView sName, bool b);   // 0x00000001414A1360
    void sub_00000001414A1B90();
    char _unk00[0x20];
    TagMap m_tags;
    MaterialMap m_materials;
    ShapeFilterMap m_shapeFilters;
    QueryFilterMap m_queryFilters;
    char _unkA0[0x40];
    FilterArray m_filters;
};
D2PhysicsManager* sub_000000014149D1E0();   // 0x000000014149D1E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001414A1B90
void D2PhysicsManager::sub_00000001414A1B90()
{
    int nBit = 0;
    NextBit next(nBit);
    m_tags["default"] = next();
    m_tags["floor"] = next();
    m_tags["wall"] = next();
    m_tags["player"] = next();
    m_tags["monster"] = next();
    m_tags["missile"] = next();
    m_tags["item"] = next();
    m_tags["object"] = next();
    m_tags["simworld"] = next();
    m_tags["destructible"] = next();
    m_tags["walltransparent"] = next();
    m_tags["effectfloor"] = next();
    m_tags["all"] = 0xFFFF;
    (void)((!!(m_tags.size() < 16)) || (_wassert(L"m_collisionCategories.size() < 16", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2Physics.cpp", 0x83A), 0));
    int nMaterial = 0;
    m_materials["default"] = (unsigned short)nMaterial++;
    ShapeInfos aShapes;
    QueryInfos aQueries;
    {
        ShapeInfo info;
        info.sName = "player";
        info.aTags.push_back("player");
        info.aCollides.push_back("wall");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("player");
        info.aCollides.push_back("object");
        info.aCollides.push_back("destructible");
        info.aCollides.push_back("walltransparent");
        m_materials.Get(info.sName) = m_materials["default"];
        aShapes.push_back(info);
    }
    {
        ShapeInfo info;
        info.sName = "object";
        info.aTags.push_back("object");
        info.aCollides.push_back("wall");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("player");
        info.aCollides.push_back("monster");
        info.aCollides.push_back("destructible");
        info.aCollides.push_back("walltransparent");
        m_materials.Get(info.sName) = m_materials["default"];
        aShapes.push_back(info);
    }
    {
        ShapeInfo info;
        info.sName = "floor";
        info.aTags.push_back("floor");
        info.aCollides.push_back("object");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("player");
        info.aCollides.push_back("monster");
        info.aCollides.push_back("item");
        info.aCollides.push_back("missile");
        info.aCollides.push_back("destructible");
        m_materials.Get(info.sName) = m_materials["default"];
        aShapes.push_back(info);
    }
    {
        ShapeInfo info;
        info.sName = "effectfloor";
        info.aTags.push_back("effectfloor");
        info.aCollides.push_back("object");
        info.aCollides.push_back("effectfloor");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("player");
        info.aCollides.push_back("monster");
        info.aCollides.push_back("item");
        info.aCollides.push_back("missile");
        info.aCollides.push_back("destructible");
        m_materials.Get(info.sName) = m_materials["default"];
        aShapes.push_back(info);
    }
    {
        ShapeInfo info;
        info.sName = "destructible";
        info.aTags.push_back("destructible");
        info.aCollides.push_back("object");
        info.aCollides.push_back("wall");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("player");
        info.aCollides.push_back("monster");
        info.aCollides.push_back("walltransparent");
        m_materials.Get(info.sName) = m_materials["default"];
        aShapes.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "damage";
        info.aTags.push_back("player");
        info.aTags.push_back("monster");
        info.aCollides.push_back("player");
        info.aCollides.push_back("monster");
        info.nFlags = 2;
        aQueries.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "floor";
        info.aTags.push_back("floor");
        info.aCollides.push_back("floor");
        info.nFlags = 1;
        aQueries.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "effectfloor";
        info.aTags.push_back("floor");
        info.aTags.push_back("effectfloor");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("effectfloor");
        info.nFlags = 1;
        aQueries.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "wall";
        info.aTags.push_back("wall");
        info.aTags.push_back("walltransparent");
        info.aCollides.push_back("wall");
        info.aCollides.push_back("walltransparent");
        info.nFlags = 1;
        aQueries.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "environment";
        info.aTags.push_back("floor");
        info.aTags.push_back("wall");
        info.aTags.push_back("walltransparent");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("wall");
        info.aCollides.push_back("walltransparent");
        info.nFlags = 1;
        aQueries.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "effectenvironment";
        info.aTags.push_back("floor");
        info.aTags.push_back("effectfloor");
        info.aTags.push_back("wall");
        info.aTags.push_back("walltransparent");
        info.aCollides.push_back("floor");
        info.aCollides.push_back("effectfloor");
        info.aCollides.push_back("wall");
        info.aCollides.push_back("walltransparent");
        info.nFlags = 1;
        aQueries.push_back(info);
    }
    {
        QueryInfo info;
        info.sName = "walltransparent";
        info.aTags.push_back("walltransparent");
        info.aCollides.push_back("walltransparent");
        info.nFlags = 1;
        aQueries.push_back(info);
    }
    m_materials[""] = m_materials["default"];
    FlagMap flags;
    flags.reserve(m_tags.size());
    flags["default"] = 15;
    flags["floor"] = 1;
    flags["effectfloor"] = 1;
    flags["wall"] = 1;
    flags["walltransparent"] = 1;
    flags["player"] = 2;
    flags["monster"] = 2;
    flags["missile"] = 2;
    flags["simworld"] = 1;
    flags["destructible"] = 4;
    ViewVector aAll = { "all" };
    for (auto tag : m_tags)
    {
        ViewVector aTag = { tag.first };
        m_shapeFilters[tag.first] = sub_00000001414A14A0(aTag, aAll, "", true);
        unsigned char nFlags = flags["default"];
        auto it = flags.find(tag.first);
        if (it != flags.end())
            nFlags = it->second;
        m_queryFilters[tag.first] = sub_00000001414A1640(aTag, aTag, nFlags, true);
    }
    for (auto& info : aShapes)
        m_shapeFilters[info.sName] = sub_00000001414A14A0(info.aTags, info.aCollides, info.sName, true);
    for (auto& info : aQueries)
        m_queryFilters[info.sName] = sub_00000001414A1640(info.aTags, info.aCollides, info.nFlags, true);
    m_filters[0] = sub_000000014149D1E0()->sub_00000001414A1360("effectenvironment", true);
    m_filters[8] = sub_000000014149D1E0()->sub_00000001414A1360("environment", true);
    m_filters[1] = sub_000000014149D1E0()->sub_00000001414A1360("player", true);
    m_filters[2] = sub_000000014149D1E0()->sub_00000001414A1360("monster", true);
    m_filters[3] = sub_000000014149D1E0()->sub_00000001414A1360("damage", true);
    m_filters[7] = sub_000000014149D1E0()->sub_00000001414A1360("floor", true);
    m_filters[5] = sub_000000014149D1E0()->sub_00000001414A1360("wall", true);
    m_filters[4] = sub_000000014149D1E0()->sub_00000001414A1360("effectfloor", true);
    m_filters[6] = sub_000000014149D1E0()->sub_00000001414A1360("all", true);
    m_filters[9] = sub_000000014149D1E0()->sub_00000001414A1360("simworld", true);
    m_filters[10] = sub_000000014149D1E0()->sub_00000001414A1360("walltransparent", true);
}
