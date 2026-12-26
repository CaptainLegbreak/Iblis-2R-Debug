// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>
#include <string.h>
#include <float.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum { dm_maxTreeManifolds = 3, dm_maxManifoldPoints = 4 };
struct dmManifoldPoint
{
    __m128 m_position;
    unsigned long long m_id;
    float f18;
    float m_impulse;
    short n20;
    short m_isNew;
    int n24;
    long long n28;
};
struct dmManifold
{
    void sub_00000001418BDDB0();   // 0x00000001418BDDB0
    void sub_00000001418BDA30();   // 0x00000001418BDA30
    void sub_00000001418BDC70();   // 0x00000001418BDC70
    dmManifoldPoint m_points[4];
    __m128 m_normal;
    __m128 nD0;
    __m128 nE0;
    float fF0;
    unsigned short nF4;
    short m_pointCount;
    long long nF8;
};
struct dmIntBuffer
{
    dmIntBuffer();   // 0x000000014185FEE0
    ~dmIntBuffer();   // 0x00000001418600F0
    void sub_00000001418BD870(int nCount);   // 0x00000001418BD870
    int& operator[](int index);   // 0x00000001418601A0
    int a[32];
    int* p80;
    int n88;
    int n8C;
};
struct dmPointArray
{
    dmPointArray();   // 0x00000001418BCEB0
    ~dmPointArray();   // 0x00000001418BCFE0
    void sub_00000001418BD700(const dmManifoldPoint& point);   // 0x00000001418BD700
    int sub_00000001418BD520() const;   // 0x00000001418BD520
    dmManifoldPoint* sub_00000001418BD560();   // 0x00000001418BD560
    dmManifoldPoint a[64];
    dmManifoldPoint* pC00;
    int nC08;
    int nC0C;
};
struct dmMeshContact
{
    char _unk00[0x30];
    dmManifold* m_manifolds;
    int m_manifoldCount;
};
struct dmMutex
{
    void sub_000000014378F6B0();   // 0x000000014378F6B0
    void sub_000000014378F730();   // 0x000000014378F730
};
struct dmManifoldAllocator
{
    void sub_0000000141814EA0(dmManifold* manifolds, int count);   // 0x0000000141814EA0
    dmManifold* sub_0000000141814E20(int count);   // 0x0000000141814E20
};
extern const __m128 g_0000000145FF8920;   // 0x0000000145FF8920
float sub_00000001418372F0(__m128 a, __m128 b);   // 0x00000001418372F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
const float& sub_0000000140547790(const float& a, const float& b);   // 0x0000000140547790
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_00000001414DDAD0(__m128 v);   // 0x00000001414DDAD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128& sub_0000000141801700(__m128& a, __m128 b);   // 0x0000000141801700
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool bcIsZeroSafe3(__m128 v);   // 0x00000001414E7350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcNormalize3(__m128 v);   // 0x00000001414E73F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD6D0(__m128 q, __m128 v);   // 0x00000001414DD6D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014194D3A0(dmManifold* manifold, dmManifoldPoint* points, int count);   // 0x000000014194D3A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001418B81F0
void sub_00000001418B81F0(void* pUnused, dmManifoldAllocator* allocator, dmMeshContact* contact, const dmManifold* manifolds, int manifoldCount, __m128 relativeRotation, dmMutex* mutex)
{
    if (manifoldCount == 0)
        return;
    unsigned short material = manifolds[0].nF4;
    int oldManifoldCount = contact->m_manifoldCount;
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT(oldManifoldCount <= dm_maxTreeManifolds, "oldManifoldCount <= dm_maxTreeManifolds");
    dmManifold oldManifolds[dm_maxTreeManifolds];
    memcpy(oldManifolds, contact->m_manifolds, oldManifoldCount * sizeof(dmManifold));
    for (int i = 0; i < dm_maxTreeManifolds; ++i)
        oldManifolds[i].sub_00000001418BDDB0();
    int clusterCount = 1;
    __m128 clusterNormals[dm_maxTreeManifolds];
    __m128 firstNormal = manifolds[0].m_normal;
    clusterNormals[0] = firstNormal;
    const float cosTolerance = 0.99619472f;
    for (int i = 1; i < manifoldCount && clusterCount < dm_maxTreeManifolds; ++i)
    {
        float maxDot = -FLT_MAX;
        for (int j = 0; j < clusterCount; ++j)
            maxDot = sub_0000000140547790(maxDot, sub_00000001418372F0(manifolds[i].m_normal, clusterNormals[j]));
        if (maxDot < cosTolerance)
        {
            __m128 normal = manifolds[i].m_normal;
            clusterNormals[clusterCount] = normal;
            ++clusterCount;
        }
    }
#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT(clusterCount <= dm_maxTreeManifolds, "clusterCount <= dm_maxTreeManifolds");
    dmIntBuffer clusters;
    clusters.sub_00000001418BD870(manifoldCount);
    for (int i = 0; i < manifoldCount; ++i)
        clusters[i] = -1;
    for (int iteration = 0; iteration < 4; ++iteration)
    {
        __m128 sums[dm_maxTreeManifolds];
        for (int i = 0; i < clusterCount; ++i)
            sums[i] = g_0000000145FF8920;
        bool changed = false;
        for (int i = 0; i < manifoldCount; ++i)
        {
            float bestDot = -FLT_MAX;
            int bestCluster = 0;
            for (int j = 0; j < clusterCount; ++j)
            {
                __m128 normal = clusterNormals[j];
                if (sub_00000001414DDAD0(normal) == 0.0f)
                    continue;
                float dot = sub_00000001418372F0(manifolds[i].m_normal, normal);
                if (dot > bestDot)
                {
                    bestDot = dot;
                    bestCluster = j;
                }
            }
            __m128 normal = manifolds[i].m_normal;
            sub_0000000141801700(sums[bestCluster], normal);
            if (bestCluster != clusters[i])
            {
                clusters[i] = bestCluster;
                changed = true;
            }
        }
        if (!changed)
            break;
        for (int i = 0; i < clusterCount; ++i)
        {
            if (bcIsZeroSafe3(sums[i]))
                clusterNormals[i] = bcNormalize3(sums[i]);
            else
                clusterNormals[i] = g_0000000145FF8920;
        }
    }
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT(clusterCount <= dm_maxTreeManifolds, "clusterCount <= dm_maxTreeManifolds");
    dmPointArray pointArrays[dm_maxTreeManifolds];
    for (int i = 0; i < manifoldCount; ++i)
    {
        const dmManifold* source = manifolds + i;
        int cluster = clusters[i];
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT(cluster < dm_maxTreeManifolds, "cluster < dm_maxTreeManifolds");
        for (int j = 0; j < source->m_pointCount; ++j)
        {
            dmManifoldPoint point = source->m_points[j];
            dmPointArray& points = pointArrays[cluster];
            points.sub_00000001418BD700(point);
        }
    }
    int newCount = 0;
    dmManifold newManifolds[dm_maxTreeManifolds];
    for (int i = 0; i < clusterCount; ++i)
    {
        if (pointArrays[i].sub_00000001418BD520() == 0)
            continue;
        int pointCount = pointArrays[i].sub_00000001418BD520();
        dmManifoldPoint* points = pointArrays[i].sub_00000001418BD560();
        dmManifold* manifold = newManifolds + newCount;
        manifold->sub_00000001418BDA30();
        manifold->m_normal = clusterNormals[i];
        manifold->nF4 = material;
        ++newCount;
        sub_000000014194D3A0(manifold, points, pointCount);
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT(manifold->m_pointCount <= pointCount, "manifold->m_pointCount <= pointCount");
#line 646 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT(0 < manifold->m_pointCount && manifold->m_pointCount <= dm_maxManifoldPoints, "0 < manifold->m_pointCount && manifold->m_pointCount <= dm_maxManifoldPoints");
    }
    contact->m_manifoldCount = newCount;
    if (oldManifoldCount != newCount)
    {
        if (mutex)
            mutex->sub_000000014378F6B0();
        allocator->sub_0000000141814EA0(contact->m_manifolds, oldManifoldCount);
        contact->m_manifolds = allocator->sub_0000000141814E20(newCount);
        if (mutex)
            mutex->sub_000000014378F730();
    }
    memcpy(contact->m_manifolds, newManifolds, newCount * sizeof(dmManifold));
    bool used[dm_maxTreeManifolds] = { false, false, false };
    for (int i = 0; i < newCount; ++i)
    {
        int match = -1;
        for (int j = 0; j < oldManifoldCount; ++j)
        {
            if (used[j])
                continue;
            float dot = sub_00000001418372F0(oldManifolds[j].m_normal, sub_00000001414DD6D0(relativeRotation, contact->m_manifolds[i].m_normal));
            if (dot > cosTolerance)
            {
                used[j] = true;
                match = j;
                break;
            }
        }
        if (match == -1)
        {
            contact->m_manifolds[i].sub_00000001418BDC70();
            continue;
        }
        bool usedPoints[dm_maxManifoldPoints] = { false, false, false, false };
        dmManifold* newManifold = contact->m_manifolds + i;
        const dmManifold* oldManifold = oldManifolds + match;
        newManifold->nD0 = oldManifold->nD0;
        newManifold->nE0 = oldManifold->nE0;
        newManifold->fF0 = oldManifold->fF0;
        for (int j = 0; j < newManifold->m_pointCount; ++j)
        {
            dmManifoldPoint* newPoint = newManifold->m_points + j;
            bool found = false;
            unsigned long long id = newPoint->m_id;
            for (int k = 0; k < oldManifold->m_pointCount; ++k)
            {
                if (usedPoints[k] == true)
                    continue;
                const dmManifoldPoint* oldPoint = oldManifold->m_points + k;
                if (oldPoint->m_id == id)
                {
                    usedPoints[k] = true;
                    newPoint->m_impulse = oldPoint->m_impulse;
                    newPoint->m_isNew = 0;
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                newPoint->m_isNew = 1;
                newPoint->m_impulse = 0.0f;
            }
        }
    }
}
