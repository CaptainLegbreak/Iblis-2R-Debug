// Source/D2Client/Engine/VideoStateMkv.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 25 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/SharedPointers.h"
#include <new>
#include "bc/assert.h"
#include "intrin.h"
#include "D2Client/EnginePrivate.h"
#include "D2Client/Types.h"


struct Object_141A16BA0;
struct Object_141A1DA70;
struct Object_141A22230;
struct Object_141A28AE0;
struct Object_142EC00B0;
struct Object_143EC8270;
struct Object_143EC8750;
struct Object_143EC8C30;
struct Object_143EC8C30_1;
struct Object_143EC8C30_2;
struct Object_143EC8E50;
struct Object_143EC8E50_1;
struct Object_143EC93F0;
struct Object_143EC93F0_1;
struct Object_143EC94C0_2;
struct Object_143ECAA80;
struct Object_143ECAB10;
struct Object_143ECAE00;
struct Object_143ECAE00_1;
struct Object_143ECAE90_2;
struct Object_143ECAE90_3;
struct Object_143ECAE90_4;
struct Object_143F997B0;
struct VideoDecoder;
struct VideoReader;


// The video track of a .webm file; made by 0x0000000143EC8150.
class VideoTrackMkv
{
public:
    VideoTrackMkv(int nTrack, int nCodec, void* pSource);   // 0x0000000143EC8150
    // iblis: differs its own source is written as a function that takes the object
    virtual ~VideoTrackMkv();

    void* _unk0x08[29];
};
struct VideoPlayback;
typedef blz::shared_ptr<VideoTrackMkv> VideoTrackPtr;
typedef blz::shared_ptr<VideoPlayback> VideoPlaybackPtr;
VideoPlaybackPtr sub_0000000143ECA340();    // 0x0000000143ECA340
// iblis: differs its own source takes the address of what it returns
struct Object_143EC8940
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    void* p50;                              // 0x50
    char _unk0x58[0x8];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    char _unk0x72[0x1];
    unsigned char n73;                      // 0x73
    void* p78;                              // 0x78
    unsigned long long n80;                 // 0x80
    unsigned int n88;                       // 0x88
    char _unk0x8C[0x34];
    VideoTrackPtr m_videoTrack;             // 0xC0
    VideoPlaybackPtr m_playback;            // 0xD0
    unsigned char nE0;                      // 0xE0
};
struct Object_143EC8E50_2
{
    void* _unk0x00[7];
};
struct Object_143EC8270
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_143EC8750
{
    void sub_0000000143EC8750();   // 0x0000000143EC8750
    void* _unk0x00[1];
};
struct Object_143EC8940_2
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_143EC8C30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
    unsigned char n71;                  // 0x71
    unsigned char n72;                  // 0x72
    char _unk0x73[0x5];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    void* p90;                          // 0x90
    char _unk0x98[0x28];
    VideoTrackPtr m_videoTrack;             // 0xC0
    VideoPlaybackPtr m_playback;            // 0xD0
};
struct alignas(8) Object_143EC8C30_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x4F];
};
struct Object_143EC8C30_2
{
    long long _unk0x00[4];
};
struct Object_143EC8E50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_143EC8E50_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    void* p50;                          // 0x50
    char _unk0x58[0x28];
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    VideoTrackPtr m_videoTrack;             // 0xC0
    VideoPlaybackPtr m_playback;            // 0xD0
    unsigned char nE0;                  // 0xE0
};
struct Object_143EC93F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x71];
    unsigned char n72;                      // 0x72
    unsigned char n73;                      // 0x73
    char _unk0x74[0x4];
    Object_140524260_2 t78;                 // 0x78
    unsigned long long n80;                 // 0x80
    unsigned int n88;                       // 0x88
    char _unk0x8C[0x34];
    VideoTrackPtr m_videoTrack;             // 0xC0
};
struct Object_143EC93F0_1
{
    void* _unk0x00[2];
};
struct Object_143EC94C0_2
{
    long long _unk0x00[1];
};
struct Object_143ECAA80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143ECAB10
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    void* p80;                              // 0x80
};
struct Object_143ECAE00
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_143ECAE00_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_143ECAE90_2
{
    char _unk0x00[0x10];
};
struct Object_143ECAE90_3
{
    char _unk0x00[0x10];
};
struct Object_143ECAE90_4
{
    char _unk0x00[0x10];
};
struct VideoDecoder
{
    bool DecodeFrame(const unsigned char*, unsigned long long, const unsigned char*, unsigned long long);   // 0x0000000143F998C0
};

extern char g_00000001489B0B18[];   // 0x00000001489B0B18
extern char g_00000001489B0DB8[];   // 0x00000001489B0DB8
extern char g_00000001489B0E08[];   // 0x00000001489B0E08


struct Object_143EC8750_inC8750;
struct Object_143EC8750_inC8750
{
    void sub_0000000143EC8750();
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char m_initialized;            // 0x10
};

struct Object_143EC88B0;
struct Object_143EC88B0
{
    void sub_0000000143EC88B0();
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char m_initialized;            // 0x10
};

// 0x0000000143EC8070
void* sub_0000000143EC8070(Object_143EC8070* pArg1)
{
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT_TEXT(sub_0000000143ECC170(&pArg1->m_currentFrame), "m_currentFrame.get()");
    return sub_0000000143ECAFA0(&pArg1->m_currentFrame);
}

// 0x0000000143EC80E0
void* sub_0000000143EC80E0(Object_143EC8070* pArg1)
{
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT_TEXT(sub_0000000143ECC170(&pArg1->m_currentFrame), "m_currentFrame.get()");
    return &((Object_1403D8E70*)sub_0000000143ECAFA0(&pArg1->m_currentFrame))->n18;
}

// 0x0000000143EC8150
void* sub_0000000143EC8150(Object_143EC7C70* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_0000000143EC7C70((Object_143EC7C70*)pArg1, nArg2, nArg3);
    pArg1->p00 = g_00000001489B0B18;
    pArg1->p48 = pArg4;
    sub_0000000143ECAB10((Object_143ECAB10*)&pArg1->a50);
    pArg1->nD8 = 0;
    pArg1->nE8 = 0;
    double d = sub_0000000141A1DA70((Object_141A1DA70*)pArg4);
    if (d > 0.0)
    {
        double q = 1000000000.0 / d;
        pArg1->nE0 = (unsigned long long)q;
    }
    else
    {
        pArg1->nE0 = sub_0000000141A1A640(pArg4);
    }
    return pArg1;
}

// 0x0000000143EC8270
bool sub_0000000143EC8270(Object_143EC8270* pArg1, unsigned int nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)((double)(unsigned long long)pArg1->p10 * 1e-06);
    return nLocal1 <= (unsigned long long)nArg2;
}

// 0x0000000143EC8320
unsigned char sub_0000000143EC8320(Object_143EC8070* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141A1A5D0(pArg1->p48);
    void* pLocal2 = &pArg1->n50;
    return sub_0000000143F997B0((Object_143F997B0*)pLocal2, pLocal1, 1, pArg2);
}

// 0x0000000143EC8380
int sub_0000000143EC8380(Object_143EC8070* pArg1, void* pArg2)
{
    bool bLocal1 = true;
    while (((bool(*)(void*))sub_0000000143EC7FF0)(pArg1) && bLocal1)
    {
        pArg1->bE8 = !sub_0000000140509210(sub_0000000143EC80E0((Object_143EC8070*)pArg1));
        void* pLocal2 = sub_0000000143EC8070((Object_143EC8070*)pArg1);
        if (pArg1->bE8)
        {
            void* pLocal3 = sub_0000000143EC80E0((Object_143EC8070*)pArg1);
            VideoDecoder* pLocal4 = (VideoDecoder*)(&pArg1->n50);
            void* pLocal5 = sub_000000014039A0F0(pLocal3);
            void* pLocal6 = sub_0000000140396860(pLocal3);
            void* pLocal7 = sub_000000014039A0F0(pLocal2);
            void* pLocal8 = sub_0000000140396860(pLocal2);
            bLocal1 = pLocal4->DecodeFrame((const unsigned char*)pLocal8, (unsigned long long)pLocal7, (const unsigned char*)pLocal6, (unsigned long long)pLocal5);
        }
        else
        {
            VideoDecoder* pLocal9 = (VideoDecoder*)(&pArg1->n50);
            void* pLocal10 = sub_000000014039A0F0(pLocal2);
            void* pLocal11 = sub_0000000140396860(pLocal2);
            bLocal1 = pLocal9->DecodeFrame((const unsigned char*)pLocal11, (unsigned long long)pLocal10, nullptr, 0);
        }
        void* pLocal12;
        void* pLocal13 = sub_00000001403EF270(&pLocal12);
        void* pLocal14;
        void* pLocal15;
        pArg1->pD8 = sub_0000000140347B20(sub_0000000141017B20(&pLocal14, sub_00000001403EFA10(pLocal13, &pLocal15)));
    }
    return bLocal1 ? 0 : 2;
}

// 0x0000000143EC85C0
bool sub_0000000143EC85C0(Object_143EC85C0* pArg1)
{
    return pArg1->n10 && (*(AudioInstancePtr*)&pArg1->n00 != nullptr);
}

// 0x0000000143EC8610
void sub_0000000143EC8610(Object_143EC85C0* pArg1, void* pArg2)
{
    if (*(AudioInstancePtr*)&pArg1->n00 != nullptr)
        sub_0000000143EC86E0((Object_143EC85C0*)pArg1);
    *(AudioInstancePtr*)&pArg1->n00 = sub_00000001415662E0(0, 0);
    bool success = D2SoundSampleInit(&pArg1->n00, pArg2, 0, 1, 0, 255);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT(success, "Could not initialize audio for video player");
    if (success)
        pArg1->n10 = 1;
}

// 0x0000000143EC86E0
void sub_0000000143EC86E0(Object_143EC85C0* pArg1)
{
    if (*(AudioInstancePtr*)&pArg1->n00 != nullptr)
    {
        D2SoundSampleDestroy(&pArg1->n00);
        pArg1->n10 = 0;
        *(AudioInstancePtr*)&pArg1->n00 = nullptr;
    }
}

// 0x0000000143EC8750
void Object_143EC8750_inC8750::sub_0000000143EC8750()
{
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT(m_initialized);
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT_TEXT(sub_00000001406D0AB0(&this->n00, nullptr), "m_soundSample != nullptr");
    bool success = D2SoundSampleStart(&this->n00);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT(success, "Could not start playing audio for video player");
    if (!success)
        sub_0000000143EC86E0((Object_143EC85C0*)this);
}

// 0x0000000143EC8830
bool sub_0000000143EC8830(Object_143EC85C0* pArg1)
{
    return sub_0000000143EC85C0((Object_143EC85C0*)pArg1) && sub_0000000141566E10(&pArg1->n00);
}

// 0x0000000143EC88B0
void Object_143EC88B0::sub_0000000143EC88B0()
{
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT(m_initialized);
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
    BC_ASSERT_TEXT(sub_00000001406D0AB0(&this->n00, nullptr), "m_soundSample != nullptr");
    ((void(*)(void*))sub_0000000141567FD0)(&this->n00);
}

// 0x0000000143EC8940
bool sub_0000000143EC8940(Object_143EC8940* pArg1, int nArg2, long long nArg3, Object_143EC8940_1* pArg4)
{
    if (pArg1->n70)
        return false;
    if (nArg2 < 0)
        return false;
    Object_141A249F0* pLocal1 = pArg4->p00;
    void* pLocal2 = pArg4->p10;
    Object_143EC8940_2* pLocal3 = pArg4->p08;
    long long nLocal4 = pArg4->n18;
    unsigned char nLocal5 = 0;
    do
    {
        int nLocal6 = 0;
        unsigned char nLocal7 = 0;
        if (!pLocal3 && !nLocal5)
        {
            nLocal6 = sub_0000000141A249F0(pLocal1, (void**)(&pLocal3));
            nLocal7 = 1;
        }
        else if (nLocal5 || sub_0000000141A35A60(pLocal3))
        {
            void* pLocal8 = sub_0000000143ECAFE0(&pArg1->n48);
            pLocal1 = (Object_141A249F0*)sub_0000000141A2A700(pLocal8, pLocal1);
            if (!pLocal1 || sub_0000000141A24780(pLocal1))
            {
                if (pArg1->nE0)
                {
                    pLocal1 = (Object_141A249F0*)sub_0000000141A2A5E0(sub_0000000143ECAFE0(&pArg1->n48));
                    pArg1->n73 = 1;
                    return false;
                }
                else
                {
                    pArg1->n70 = 1;
                    return false;
                }
            }
            nLocal6 = sub_0000000141A249F0(pLocal1, (void**)(&pLocal3));
            nLocal5 = 0;
            nLocal7 = 1;
        }
        else
        {
            nLocal6 = sub_0000000141A24BC0(pLocal1, pLocal3, &pLocal3);
            if (!pLocal3 || sub_0000000141A35A60(pLocal3))
            {
                nLocal5 = 1;
                continue;
            }
            nLocal7 = 1;
        }
        if (nLocal6 != 0 || !pLocal3)
            return false;
        if (nLocal7)
        {
            pLocal2 = pLocal3->Slot1();
            nLocal4 = (long long)sub_0000000141A186A0(pLocal2, (void**)pLocal1);
            if (pArg1->m_videoTrack.get() && (unsigned long long)sub_0000000141A185D0(pLocal2) == (unsigned long long)(unsigned int)sub_0000000143ECB690(pArg1->m_videoTrack.get()) && (unsigned long long)nLocal4 > nArg3 * 0xF4240)
                return false;
        }
    } while ((long long)sub_0000000141A185D0(pLocal2) != (long long)nArg2 || nLocal5);
    pArg4->p00 = pLocal1;
    pArg4->p08 = pLocal3;
    pArg4->p10 = pLocal2;
    pArg4->n18 = nLocal4;
    return true;
}

// 0x0000000143EC8C30
void sub_0000000143EC8C30(Object_143EC8C30* pArg1)
{
    sub_0000000143EC7320((Object_14103D930*)(&pArg1->n00));
    Object_143EC8C30_1 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n68), 0, 72);
    sub_000000014103D930((Object_14103D930*)(&tLocal1.n68));
    sub_0000000143ECAE90((Object_14103D930*)(&pArg1->n00), (Object_14103D930*)(&tLocal1.n68));
    sub_0000000143EC7200((Object_14103D930*)(&tLocal1.n68));
    void* pLocal2 = &pArg1->n48;
    sub_0000000143ECC4F0(pLocal2, 0);
    tLocal1.p18 = 0;
    tLocal1.p20 = 0;
    tLocal1.p28 = 0;
    tLocal1.p30 = (void*)0xFFFFFFFFFFFFFFFFULL;
    *(Object_143EC8C30_2*)(&pArg1->n50) = *(Object_143EC8C30_2*)(&tLocal1.p18);
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    pArg1->n72 = 0;
    sub_00000001404EDCB0(&tLocal1);
    pArg1->p78 = tLocal1.p00;
    pArg1->p80 = 0;
    pArg1->n88 = 0;
    if (pArg1->p90)
    {
        tLocal1.p10 = &((Object_1404EA4F0_1*)sub_0000000142B782F0())->n348;
        tLocal1.p08 = pArg1->p90;
        sub_0000000142EC00B0((Object_142EC00B0*)tLocal1.p10, tLocal1.p08);
    }
    __stosb((unsigned char*)(&tLocal1.n58), 0, 16);
    __stosb((unsigned char*)(&tLocal1.n38), 0, 8);
    sub_00000001409453E0(&tLocal1.n40);
    sub_0000000143ECAE00((Object_143ECAE00*)(&pArg1->p90), (Object_143ECAE00_1*)(&tLocal1.n38));
    sub_000000014103DC50(&tLocal1.n38);
    pArg1->m_videoTrack.reset();
    pArg1->m_playback.reset();
}

// 0x0000000143EC8E50
unsigned char sub_0000000143EC8E50(Object_143EC8E50_1* pArg1, Object_143EC8E50* pArg2)
{
    void* pLocal1 = pArg1;
    if (!sub_0000000143EC7240((D2VideoReaderStrc*)((VideoReader*)pLocal1), pArg2->p00))
    {
        return 0;
    }
    pArg1->nE0 = pArg2->n10;
    Object_143EC8E50_2 tLocal2;
    sub_0000000141A16B40((Object_141A16B40*)(&tLocal2));
    void* pLocal3 = 0;
    void* pLocal4 = sub_0000000141A16BA0((Object_141A16B40*)(&tLocal2), &pArg1->n00, (Object_141A16BA0*)(&pLocal3));
    if (pLocal4)
    {
        unsigned char nLocal5 = 0;
        sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
        return (unsigned char)nLocal5;
    }
    void* pLocal6;
    pLocal4 = sub_0000000141A28AE0(&pArg1->n00, pLocal3, (Object_141A28AE0*)(&pLocal6));
    if (pLocal4)
    {
        unsigned char nLocal7 = 0;
        sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
        return (unsigned char)nLocal7;
    }
    void* pLocal8 = &pArg1->n48;
    sub_0000000143ECC4F0(pLocal8, pLocal6);
    pLocal4 = (void*)(long long)sub_0000000141A291D0((Object_141A291D0*)sub_0000000143ECAFE0(&pArg1->n48));
    if (pLocal4)
    {
        unsigned char nLocal9 = 0;
        sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
        return (unsigned char)nLocal9;
    }
    pArg1->p50 = sub_0000000141A2A5E0((Object_141A291D0*)sub_0000000143ECAFE0(&pArg1->n48));
    void* pLocal10 = sub_0000000141A2A4F0(pLocal6);
    pArg1->p80 = (void*)(unsigned long long)((double)(long long)sub_0000000141A22230((Object_141A22230*)pLocal10) * 1e-06);
    void* pLocal11 = sub_0000000141A2A4D0(sub_0000000143ECAFE0(&pArg1->n48));
    if (!pLocal11)
    {
        unsigned char nLocal12 = 0;
        sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
        return (unsigned char)nLocal12;
    }
    unsigned int nLocal13 = 0;
    for (; nLocal13 < (unsigned int)sub_0000000141A1EAA0((Object_141A1EAA0*)pLocal11); ++nLocal13)
    {
        void* pLocal14 = sub_0000000141A1EBA0((Object_141A1EAA0*)pLocal11, nLocal13);
        switch (sub_0000000141A1A510(pLocal14))
        {
        case 2:
            LogWrite("VideoPlayer", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp", 417, "Audio within webm video container not supported, ignoring (on file %s)", pArg2->p00);
            break;
        case 1:
        {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\VideoStateMkv.cpp"
            BC_ASSERT_TEXT(pArg1->m_videoTrack == nullptr, "m_videoTrack == nullptr", "More than one video track not supported!");
            void* pLocal15 = pLocal14;
            int nLocal16 = sub_0000000141A1A530(pLocal14);
            pArg1->m_videoTrack = blz::make_shared<VideoTrackMkv>(nLocal13, nLocal16, pLocal15);
            void* pLocal17 = pArg1->m_videoTrack.get();
            unsigned char nLocal18 = pArg2->n10;
            sub_0000000143ECB6B0((Object_143EC8070*)pLocal17, nLocal18);
        }
        }
    }
    if (pArg1->m_videoTrack == nullptr)
    {
        unsigned char nLocal19 = 0;
        sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
        return (unsigned char)nLocal19;
    }
    void* pLocal20 = pArg1->m_videoTrack.get();
    if (!sub_0000000143EC8320((Object_143EC8070*)pLocal20, &pArg1->n90))
    {
        unsigned char nLocal21 = 0;
        sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
        return (unsigned char)nLocal21;
    }
    pArg1->m_playback = sub_0000000143ECA340();
    if (sub_000000014155CF10() && pArg2->p08)
    {
        void* pLocal22 = pArg1->m_playback.get();
        void* pLocal23 = pArg2->p08;
        sub_0000000143EC8610((Object_143EC85C0*)pLocal22, pLocal23);
        if (pArg2->n10)
        {
            void* pLocal24 = pArg1->m_playback.get();
            sub_0000000143EC8880(pLocal24, 1);
        }
    }
    unsigned char nLocal25 = 1;
    sub_0000000141A16B70((Object_141A16B40*)(&tLocal2));
    return (unsigned char)nLocal25;
}

// 0x0000000143EC93F0
void sub_0000000143EC93F0(Object_143EC93F0* pArg1)
{
    void* pLocal1 = pArg1->m_videoTrack.get();
    int nLocal2 = sub_0000000143EC8380((Object_143EC8070*)pLocal1, &pArg1->n00);
    if (nLocal2 == 0)
    {
        if (pArg1->n73 && (unsigned long long)pArg1->n88 > pArg1->n80)
        {
            pArg1->n88 = (unsigned int)((unsigned long long)pArg1->n88 % pArg1->n80);
            Object_143EC93F0_1 tLocal3;
            pArg1->t78 = *(Object_140524260_2*)sub_00000001403EF270(&tLocal3);
            pArg1->n73 = 0;
        }
        return;
    }
    if (nLocal2 == 2)
        pArg1->n72 = 1;
}

// 0x0000000143EC94C0
bool sub_0000000143EC94C0(Object_143EC8940* pArg1)
{
    if (!pArg1->n71)
    {
        pArg1->n71 = 1;
        void* pLocal1;
        *(Object_143EC94C0_2*)&pArg1->p78 = *(Object_143EC94C0_2*)&((Object_140524260_2*)sub_00000001403EF270(&pLocal1))->p00;
        if (sub_0000000143EC85C0((Object_143EC85C0*)pArg1->m_playback.get()))
        {
            ((Object_143EC8750*)pArg1->m_playback.get())->sub_0000000143EC8750();
        }
    }
    if (pArg1->m_videoTrack.get())
    {
        pArg1->n88 = sub_0000000143EC9780((Object_143EC8940*)pArg1);
        if (pArg1->n73)
        {
            if ((unsigned long long)pArg1->n88 > pArg1->n80)
            {
                pArg1->n88 = (unsigned int)((unsigned long long)pArg1->n88 % pArg1->n80);
            }
            else
            {
                pArg1->n88 = 0;
            }
            void* pLocal2;
            *(Object_143EC94C0_2*)&pArg1->p78 = *(Object_143EC94C0_2*)&((Object_140524260_2*)sub_00000001403EF270(&pLocal2))->p00;
            pArg1->n73 = 0;
            Object_143EC8940_1 tLocal3;
            (*(void **)&tLocal3.p00) = 0;
            (*(void **)&tLocal3.p08) = 0;
            tLocal3.p10 = 0;
            (*(void **)&tLocal3.n18) = (void*)0xFFFFFFFFFFFFFFFFULL;
            *(Object_143EC8940_1*)(&pArg1->p50) = *(Object_143EC8940_1*)(&tLocal3);
            pArg1->p50 = sub_0000000141A2A5E0((Object_141A291D0*)sub_0000000143ECAFE0(&pArg1->n48));
        }
        Object_143EC8940_1 tLocal4;
        tLocal4 = *(Object_143EC8940_1*)(&pArg1->p50);
        int nLocal6;
        long long nLocal5;
        while ((nLocal5 = (unsigned long long)pArg1->n88, nLocal6 = sub_0000000143ECB690(pArg1->m_videoTrack.get()), sub_0000000143EC8940((Object_143EC8940*)pArg1, nLocal6, nLocal5, (Object_143EC8940_1*)(&pArg1->p50))))
        {
            void* pLocal7 = pArg1->m_videoTrack.get();
            void* pLocal8 = pArg1->p68;
            void* pLocal9 = pArg1->p60;
            sub_0000000143EC7DC0(pLocal7, &pArg1->n00, pLocal9, pLocal8);
        }
        return true;
    }
    return false;
}

// 0x0000000143EC9780
int sub_0000000143EC9780(Object_143EC8940* pArg1)
{
    if (!pArg1->n71)
        return 0;
    int nLocal1;
    if (sub_0000000143EC8830((Object_143EC85C0*)(pArg1->m_playback.get())))
        nLocal1 = sub_0000000143EC88B0(pArg1->m_playback.get());
    else
    {
        void* pLocal2;
        sub_00000001403EF270(&pLocal2);
        void* pLocal3;
        sub_00000001404ED0E0(&pLocal3, &pLocal2, &pArg1->p78);
        void* pLocal4;
        nLocal1 = (int)sub_0000000140347B40(sub_0000000140381240(&pLocal4, &pLocal3));
    }
    return nLocal1;
}

// 0x0000000143EC9F20
void* sub_0000000143EC9F20(Object_1403430F0* pArg1)
{
    sub_0000000140345250((Object_1403430F0*)pArg1);
    pArg1->pVtable = g_00000001489B0DB8;
    void* pLocal1 = operator new(64, &pArg1->aObject);
    sub_0000000143ECAAC0(pLocal1);
    return pArg1;
}

// 0x0000000143EC9F90
void* sub_0000000143EC9F90(Object_1403430F0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->pVtable = g_00000001489B0E08;
    void* pLocal1 = operator new(24, &pArg1->aObject);
    __stosb((unsigned char*)pLocal1, 0, 24);
    sub_0000000143ECAA80((Object_143ECAA80*)pLocal1);
    return pArg1;
}

// 0x0000000143ECAA80
void* sub_0000000143ECAA80(Object_143ECAA80* pArg1)
{
    Object_143ECAA80* pLocal1 = pArg1;
    sub_000000014060BB40(pLocal1, nullptr);
    pArg1->n10 = 0;
    return pArg1;
}

// 0x0000000143ECAB10
void* sub_0000000143ECAB10(Object_143ECAB10* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n78 = 0;
    pArg1->p80 = nullptr;
    return pArg1;
}

// 0x0000000143ECAE00
void* sub_0000000143ECAE00(Object_143ECAE00* pArg1, Object_143ECAE00_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_0000000142B3F6D0(&pArg1->n08, &pArg2->n08);
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    return pArg1;
}

// 0x0000000143ECAE90
void* sub_0000000143ECAE90(Object_14103D930* pArg1, Object_14103D930* pArg2)
{
    sub_0000000143ECADE0(pArg1, pArg2);
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    (*(Object_143ECAE90_2*)&pArg1->p18) = (*(Object_143ECAE90_2*)&pArg2->p18);
    (*(Object_143ECAE90_3*)&pArg1->p28) = (*(Object_143ECAE90_3*)&pArg2->p28);
    (*(Object_143ECAE90_4*)&pArg1->p38) = (*(Object_143ECAE90_4*)&pArg2->p38);
    return pArg1;
}

// 0x0000000143ECB6B0
void sub_0000000143ECB6B0(Object_143EC8070* pArg1, unsigned char nArg2)
{
    pArg1->nE9 = nArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143ECB890, 0x0000000143ECBC00, 0x0000000143ECA410, 0x0000000143ECA010
