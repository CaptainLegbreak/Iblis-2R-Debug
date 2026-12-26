// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

struct dmBodyId
{
    int index;
    short world;
    unsigned short revision;
};
struct dmJointId
{
    int index;
    short world;
    unsigned short revision;
};
struct dmTransform
{
    __m128 p;
    __m128 q;
};
struct dmScaledTransform
{
    __m128 p;
    __m128 q;
    __m128 s;
};
struct dmVelocity
{
    __m128 v;
    __m128 w;
};
struct dmMatrix
{
    __m128 x;
    __m128 y;
    __m128 z;
    __m128 w;
};
struct dmPose
{
    __m128 sub_000000014185AA70(int boneIndex) const;   // 0x000000014185AA70
    __m128 sub_000000014185AAD0(int boneIndex) const;   // 0x000000014185AAD0
    __m128 sub_000000014185AB80(int boneIndex) const;   // 0x000000014185AB80
};
struct dmAttachmentBody
{
    dmTransform m_offset;
    char _unk20[0xC];
    short m_parentIndex;
    char m_rootIndex;
    short m_boneIndex;
    dmBodyId m_bodyId;
    bool m_hasOffset;
};
struct dmBodyArray
{
    int sub_0000000141859990() const;   // 0x0000000141859990
    dmAttachmentBody& sub_0000000141859910(int index);   // 0x0000000141859910
    const dmAttachmentBody& sub_0000000141858020(int index) const;   // 0x0000000141858020
    char _unk00[0x68];
};
struct dmSkeleton
{
    char _unk00[0x20];
    int m_boneCount;
};
struct dmAttachment
{
    void sub_000000014184E5C0(const dmPose* pose, const dmScaledTransform& entityFrame, float timeStep);   // 0x000000014184E5C0
    float m_blend;
    float m_friction;
    char _unk08[8];
    dmSkeleton* m_skeleton;
    dmBodyArray m_bodies;
    bool m_finalized;
    bool m_relative;
    dmScaledTransform m_frame0;
    dmScaledTransform m_frame1;
    dmScaledTransform m_frame2;
    bool m_paused;
    bool m_canPause;
};
enum dmBodyType : char
{
    dm_dynamicBody = 0,
    dm_kinematicBody = 1,
    dm_staticBody = 2
};
extern const __m128 bcVec4A_Zero;   // 0x0000000145FF26C0
extern const __m128 bcVec4A_One;   // 0x0000000145FF26D0
extern const __m128 g_0000000145FF2720;   // 0x0000000145FF2720
extern const __m128 g_0000000145FF2730;   // 0x0000000145FF2730
extern const dmMatrix g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern const dmJointId g_0000000145FF2698;   // 0x0000000145FF2698
bool dmAll_GT3(__m128 a, __m128 b);   // 0x0000000141859F90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmLTZ(__m128 a);   // 0x0000000141804E80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcLenSquared3(__m128 a);   // 0x00000001406EA990
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmGT(__m128 a, __m128 b);   // 0x0000000141804650
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmLE(__m128 a, __m128 b);   // 0x0000000141804DA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmGTZ(__m128 a);   // 0x00000001418046C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool bcIsZeroSafe4(__m128 a);   // 0x0000000141837140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcSplat(__m128 a, __m128 b);   // 0x00000001418004F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcSelect(__m128 m, __m128 a, __m128 b);   // 0x00000001411238B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmLT(__m128 a, __m128 b);   // 0x0000000141804E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcCross(__m128 a, __m128 b);   // 0x00000001414DD240
__m128 sub_0000000141123A60(float f);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128 a, __m128 b);   // 0x00000001414DCC20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414E7220(__m128 a, __m128 b);   // 0x00000001414E7220
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000141859B90(__m128 a);   // 0x0000000141859B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001418029B0(__m128 a);   // 0x00000001418029B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123380(__m128 a, __m128 b);   // 0x0000000141123380
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001418004B0(__m128 a);   // 0x00000001418004B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD200(__m128 a);   // 0x00000001414DD200
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD6D0(__m128 q, __m128 v);   // 0x00000001414DD6D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BF0(__m128 a, __m128 b);   // 0x0000000141110BF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BB0(__m128 a, __m128 b);   // 0x0000000141110BB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD850(__m128 a, __m128 b, __m128 c);   // 0x00000001414DD850
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141805290(__m128 a, __m128 b, __m128 c);   // 0x0000000141805290
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001418037B0(__m128 a);   // 0x00000001418037B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD330(__m128 a, __m128 b);   // 0x00000001414DD330
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001413D5490(__m128 a);   // 0x00000001413D5490
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123480(__m128 a, __m128 b);   // 0x0000000141123480
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128& sub_00000001418016B0(__m128& a, __m128 b);   // 0x00000001418016B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128& sub_0000000141801750(__m128& a, __m128 b);   // 0x0000000141801750
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_0000000141805A50(__m128 q);   // 0x0000000141805A50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_00000001418041F0(const dmMatrix& m);   // 0x00000001418041F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141450650(const dmMatrix& m, __m128 v);   // 0x0000000141450650
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_000000014186C560(dmBodyId id);   // 0x000000014186C560
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_000000014185A1A0(const dmMatrix& a, const dmMatrix& b);   // 0x000000014185A1A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_0000000141802C90(const dmMatrix& m);   // 0x0000000141802C90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_000000014185A000(__m128 v);   // 0x000000014185A000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_00000001418032E0(const dmMatrix& a, const dmMatrix& b);   // 0x00000001418032E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_00000001418582D0(const dmMatrix& a, const dmMatrix& b);   // 0x00000001418582D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_0000000141858480(const dmMatrix& a, const dmMatrix& b);   // 0x0000000141858480
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmMatrix sub_0000000141858120(__m128 s, const dmMatrix& m);   // 0x0000000141858120
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141859D00(const dmMatrix& m, __m128 v);   // 0x0000000141859D00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmTransform sub_0000000141803630(const dmTransform& a, const dmTransform& b);   // 0x0000000141803630
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmBodyType sub_0000000141869A40(dmBodyId id);   // 0x0000000141869A40
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014186AA20(dmBodyId id);   // 0x000000014186AA20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014186AB80(dmBodyId id);   // 0x000000014186AB80
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014186B000(dmBodyId id, __m128 v);   // 0x000000014186B000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014186ACE0(dmBodyId id, __m128 v);   // 0x000000014186ACE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014186C400(dmBodyId id);   // 0x000000014186C400
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_000000014186A320(dmBodyId id, const dmTransform& xf);   // 0x000000014186A320
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014186B1C0(dmBodyId id);   // 0x000000014186B1C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_000000014186AEA0(dmBodyId id);   // 0x000000014186AEA0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmJointId sub_00000001418694E0(dmBodyId id);   // 0x00000001418694E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
dmJointId sub_00000001418696B0(dmJointId id);   // 0x00000001418696B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001414DCBC0(dmJointId a, dmJointId b);   // 0x00000001414DCBC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000141842FD0(dmJointId id, __m128 target, float ratio, float friction);   // 0x0000000141842FD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers


// 0x000000014184E5C0
void dmAttachment::sub_000000014184E5C0(const dmPose* pose, const dmScaledTransform& entityFrame, float timeStep)
{
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT(m_finalized == true);
#line 505 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT(0.0f <= timeStep);
#line 506 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT(dmAll_GT3(entityFrame.s, bcVec4A_Zero));
    if (!m_finalized)
    {
        return;
    }
    int bodyCount = m_bodies.sub_0000000141859990();
    if (bodyCount == 0)
    {
        return;
    }
    __m128 invTimeStep = sub_0000000141123A60(timeStep > 0.0f ? 1.0f / timeStep : 0.0f);
    if (!m_canPause || !m_paused)
    {
    __m128 maxRotation = sub_0000000141123A60(0.7853981852531433f);
    __m128 maxTranslation = sub_0000000141123A60(1.6404199600219727f);
    __m128 maxTranslation2 = sub_00000001414DCC20(maxTranslation, maxTranslation);
    __m128 maxRotation2 = sub_00000001414DCC20(maxRotation, maxRotation);
    __m128 blend = sub_0000000141123A60(m_blend);
    if (m_relative)
    {
        m_frame0 = entityFrame;
        for (int i = 0; i < bodyCount; ++i)
        {
        dmAttachmentBody* body = &m_bodies.sub_0000000141859910(i);
        dmBodyId bodyId = body->m_bodyId;
        dmBodyType bodyType = sub_0000000141869A40(bodyId);
        if (bodyType == dm_staticBody)
        {
            continue;
        }
        if (bodyType == dm_kinematicBody)
        {
            int boneIndex = body->m_boneIndex;
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT(0 <= boneIndex && boneIndex < m_skeleton->m_boneCount);
            body->m_rootIndex = i;
            dmScaledTransform bone;
            bone.p = pose->sub_000000014185AA70(boneIndex);
            bone.q = pose->sub_000000014185AAD0(boneIndex);
            bone.s = pose->sub_000000014185AB80(boneIndex);
            dmScaledTransform xf1;
            xf1.s = bcVec4A_One;
            xf1.q = sub_000000014186AA20(bodyId);
            xf1.p = sub_000000014186AB80(bodyId);
            dmScaledTransform xf2;
            xf2.s = bcVec4A_One;
            xf2.q = bone.q;
            xf2.p = bone.p;
            if (sub_0000000141859B90(sub_00000001414E7220(xf2.p, xf1.p)) && sub_00000001418029B0(sub_00000001414E7220(xf2.q, xf1.q)))
            {
                body->m_offset.p = bcVec4A_Zero;
                body->m_offset.q = g_0000000145FF2720;
                body->m_hasOffset = false;
                sub_000000014186B000(bodyId, bcVec4A_Zero);
                sub_000000014186ACE0(bodyId, bcVec4A_Zero);
                continue;
            }
            if (dmLTZ(sub_0000000141123380(xf1.q, xf2.q)))
            {
                xf2.q = sub_00000001418004B0(xf2.q);
            }
            __m128 invQ1 = sub_00000001414DD200(xf1.q);
            __m128 localCenter = sub_000000014186C400(bodyId);
            __m128 c1 = sub_0000000141110BF0(sub_00000001414DD6D0(xf1.q, localCenter), xf1.p);
            __m128 c2 = sub_0000000141110BF0(sub_00000001414DD6D0(xf2.q, localCenter), xf2.p);
            __m128 dc = sub_0000000141110BB0(c2, c1);
            __m128 da = sub_00000001414DD850(xf1.q, xf2.q, bcVec4A_One);
            __m128 v = sub_00000001414DCC20(invTimeStep, dc);
            __m128 w = sub_00000001414DCC20(invTimeStep, da);
            __m128 s1 = bcVec4A_Zero;
            if (dmGT(bcLenSquared3(dc), maxTranslation2))
            {
                s1 = bcVec4A_One;
            }
            __m128 s2 = bcVec4A_Zero;
            if (dmGT(bcLenSquared3(da), maxRotation2))
            {
                s2 = bcVec4A_One;
            }
            __m128 alpha = sub_0000000141805290(s2, s1, blend);
#line 627 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT(dmLE(bcVec4A_Zero, alpha) && dmLE(alpha, bcVec4A_One));
            if (dmGTZ(alpha) && dmGTZ(blend))
            {
                __m128 q = sub_0000000141110BF0(xf1.q, sub_00000001414DCC20(alpha, sub_0000000141110BB0(xf2.q, xf1.q)));
                if (bcIsZeroSafe4(q))
                {
                    q = sub_00000001418037B0(q);
                }
                else
                {
                    q = xf1.q;
                }
                __m128 c = sub_0000000141110BF0(c1, sub_00000001414DCC20(alpha, sub_0000000141110BB0(c2, c1)));
                __m128 p = sub_0000000141110BB0(c, sub_00000001414DD6D0(q, localCenter));
                dmTransform xf;
                xf.q = q;
                xf.p = p;
                sub_000000014186A320(bodyId, xf);
                __m128 dq = sub_00000001414DD330(q, invQ1);
                dq = sub_00000001418037B0(dq);
                body->m_offset.q = dq;
                body->m_offset.p = sub_0000000141110BB0(p, sub_00000001414DD6D0(dq, xf1.p));
                body->m_hasOffset = true;
                w = sub_00000001414DD850(q, xf2.q, invTimeStep);
                v = sub_00000001414DCC20(invTimeStep, sub_0000000141110BB0(c2, c));
            }
            else
            {
                body->m_offset.p = bcVec4A_Zero;
                body->m_offset.q = g_0000000145FF2720;
                body->m_hasOffset = false;
            }
            sub_000000014186B000(bodyId, w);
            sub_000000014186ACE0(bodyId, v);
            continue;
        }
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT(bodyType == dm_dynamicBody);
        if (body->m_parentIndex == -1)
        {
            body->m_rootIndex = -1;
            continue;
        }
#line 689 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT(0 <= body->m_parentIndex && body->m_parentIndex < bodyCount);
        __m128 h = sub_0000000141123A60(timeStep > 0.0f ? timeStep : 0.0f);
        dmTransform bodyXf;
        bodyXf.p = sub_000000014186AB80(bodyId);
        bodyXf.q = sub_000000014186AA20(bodyId);
        dmVelocity vel;
        vel.w = sub_000000014186B1C0(bodyId);
        vel.v = sub_000000014186AEA0(bodyId);
        __m128 a1;
        __m128 a2;
        __m128 v1;
        __m128 v2;
        const __m128& invH = invTimeStep;
        const __m128& q2 = m_frame2.q;
        const __m128& q1 = m_frame1.q;
        const __m128& q0 = m_frame0.q;
        const __m128& p2 = m_frame2.p;
        const __m128& p1 = m_frame1.p;
        const __m128& p0 = m_frame0.p;
        __m128 dp1 = sub_0000000141110BB0(p0, p1);
        __m128 dp2 = sub_0000000141110BB0(p1, p2);
        __m128 dq1 = sub_00000001414DCC20(sub_0000000141123A60(2.0f), sub_00000001414DD330(sub_00000001414DD200(q1), q0));
        __m128 dq2 = sub_00000001414DCC20(sub_0000000141123A60(2.0f), sub_00000001414DD330(sub_00000001414DD200(q2), q1));
        __m128 scale = bcVec4A_One;
        if (dmGT(bcLenSquared3(dp1), maxTranslation2))
        {
            scale = bcSplat(maxTranslation, sub_00000001413D5490(dp1));
        }
        if (dmGT(bcLenSquared3(dp2), maxTranslation2))
        {
            scale = bcSplat(maxTranslation, sub_00000001413D5490(dp2));
        }
        if (dmGT(bcLenSquared3(dq1), maxRotation2))
        {
            scale = bcSplat(maxRotation, sub_00000001413D5490(dp1));
        }
        if (dmGT(bcLenSquared3(dq1), maxRotation2))
        {
            scale = bcSplat(maxRotation, sub_00000001413D5490(dp1));
        }
        v1 = sub_00000001414DCC20(invH, sub_0000000141110BB0(p0, p1));
        v2 = sub_00000001414DCC20(invH, sub_0000000141110BB0(p1, p2));
        a1 = bcSelect(g_0000000145FF2730, sub_00000001414DCC20(invH, dq1), bcVec4A_Zero);
        a2 = bcSelect(g_0000000145FF2730, sub_00000001414DCC20(invH, dq2), bcVec4A_Zero);
        if (dmLT(scale, bcVec4A_One))
        {
            v1 = bcVec4A_Zero;
            v2 = bcVec4A_Zero;
            a1 = bcVec4A_Zero;
            a2 = bcVec4A_Zero;
        }
        char rootIndex = m_bodies.sub_0000000141858020(body->m_parentIndex).m_rootIndex;
        body->m_rootIndex = rootIndex;
        if (rootIndex >= 0 && rootIndex < bodyCount && m_bodies.sub_0000000141858020(rootIndex).m_hasOffset)
        {
            __m128 k = sub_0000000141123A60(1.0f - m_blend);
            sub_00000001418016B0(v1, k);
            sub_00000001418016B0(v2, k);
            sub_00000001418016B0(a1, k);
            sub_00000001418016B0(a2, k);
        }
        const __m128& q = m_frame0.q;
        dmMatrix invR = sub_00000001418041F0(sub_0000000141805A50(q));
        __m128 omega = sub_0000000141450650(invR, a1);
        __m128 omegaDot = sub_0000000141450650(invR, sub_00000001414DCC20(invH, sub_0000000141110BB0(a1, a2)));
        dmMatrix inertia = sub_0000000141802C90(sub_000000014185A1A0(sub_0000000141805A50(bodyXf.q), sub_000000014186C560(bodyId)));
        __m128 w0 = sub_0000000141110BF0(omega, vel.w);
        __m128 L = sub_0000000141450650(inertia, w0);
        dmMatrix J = sub_0000000141858480(sub_0000000141858480(g_000000014826EF50, sub_000000014185A000(sub_00000001414DCC20(h, omega))), sub_0000000141858120(h, sub_00000001418582D0(sub_000000014185A000(L), sub_00000001418032E0(sub_000000014185A000(w0), inertia))));
        sub_0000000141801750(vel.w, sub_0000000141859D00(J, sub_00000001414DCC20(h, sub_0000000141110BF0(sub_0000000141110BF0(omegaDot, bcCross(omega, vel.w)), bcCross(L, w0)))));
        __m128 accel = sub_0000000141450650(invR, sub_00000001414DCC20(invH, sub_0000000141110BB0(v1, v2)));
        dmMatrix K = sub_0000000141858480(g_000000014826EF50, sub_0000000141858120(sub_00000001414DCC20(h, h), sub_0000000141858480(sub_0000000141858480(sub_00000001418032E0(sub_000000014185A000(omega), sub_000000014185A000(omega)), sub_000000014185A000(omegaDot)), sub_0000000141858120(invH, sub_000000014185A000(sub_00000001414DCC20(sub_0000000141123A60(2.0f), omega))))));
        __m128 r = sub_0000000141110BF0(bodyXf.p, sub_00000001414DCC20(h, vel.v));
        sub_0000000141801750(vel.v, sub_0000000141859D00(K, sub_0000000141110BF0(sub_0000000141110BF0(sub_00000001414DCC20(h, bcCross(omega, sub_0000000141110BF0(sub_00000001414DCC20(sub_0000000141123A60(2.0f), vel.v), bcCross(omega, r)))), sub_00000001414DCC20(h, accel)), sub_00000001414DCC20(h, bcCross(omegaDot, r)))));
        __m128 limit = bcVec4A_One;
        if (dmGT(bcLenSquared3(sub_00000001414DCC20(h, vel.v)), maxTranslation2))
        {
            limit = bcSplat(maxTranslation, sub_00000001413D5490(sub_00000001414DCC20(h, vel.v)));
        }
        if (dmGT(bcLenSquared3(sub_00000001414DCC20(h, vel.w)), maxTranslation2))
        {
            limit = sub_0000000141123480(limit, bcSplat(maxRotation, sub_00000001413D5490(sub_00000001414DCC20(h, vel.w))));
        }
        sub_00000001418016B0(vel.v, limit);
        sub_00000001418016B0(vel.w, limit);
        sub_000000014186ACE0(bodyId, vel.v);
        sub_000000014186B000(bodyId, vel.w);
        if (m_blend < 0.95f)
        {
            float ratio = 1.0f / (1.0f - m_blend);
            dmJointId jointId = sub_00000001418694E0(bodyId);
            while (sub_00000001414DCBC0(jointId, g_0000000145FF2698))
            {
                sub_0000000141842FD0(jointId, bcVec4A_Zero, ratio, m_friction);
                jointId = sub_00000001418696B0(jointId);
            }
        }
        if (rootIndex >= 0 && rootIndex < bodyCount && m_bodies.sub_0000000141858020(rootIndex).m_hasOffset)
        {
            dmTransform xf;
            xf.p = sub_000000014186AB80(bodyId);
            xf.q = sub_000000014186AA20(bodyId);
            sub_000000014186A320(bodyId, sub_0000000141803630(m_bodies.sub_0000000141858020(rootIndex).m_offset, xf));
        }
        }
        m_frame2 = m_frame1;
        m_frame1 = m_frame0;
    }
    else
    {
        for (int i = 0; i < bodyCount; ++i)
        {
        dmAttachmentBody* body = &m_bodies.sub_0000000141859910(i);
        dmBodyId bodyId = body->m_bodyId;
        dmBodyType bodyType = sub_0000000141869A40(bodyId);
        if (bodyType == dm_staticBody)
        {
            continue;
        }
        if (bodyType == dm_kinematicBody)
        {
            int boneIndex = body->m_boneIndex;
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT(0 <= boneIndex && boneIndex < m_skeleton->m_boneCount);
            body->m_rootIndex = i;
            dmScaledTransform bone;
            bone.p = pose->sub_000000014185AA70(boneIndex);
            bone.q = pose->sub_000000014185AAD0(boneIndex);
            bone.s = pose->sub_000000014185AB80(boneIndex);
            dmScaledTransform xf1;
            xf1.s = bcVec4A_One;
            xf1.q = sub_000000014186AA20(bodyId);
            xf1.p = sub_0000000141110BB0(sub_000000014186AB80(bodyId), entityFrame.p);
            dmScaledTransform xf2;
            xf2.s = bcVec4A_One;
            xf2.q = sub_00000001418037B0(sub_00000001414DD330(entityFrame.q, bone.q));
            xf2.p = sub_00000001414DD6D0(entityFrame.q, sub_00000001414DCC20(entityFrame.s, bone.p));
            if (dmLTZ(sub_0000000141123380(xf1.q, xf2.q)))
            {
                xf2.q = sub_00000001418004B0(xf2.q);
            }
            __m128 invQ1 = sub_00000001414DD200(xf1.q);
            __m128 localCenter = sub_000000014186C400(bodyId);
            __m128 c1 = sub_0000000141110BF0(sub_00000001414DD6D0(xf1.q, localCenter), xf1.p);
            __m128 c2 = sub_0000000141110BF0(sub_00000001414DD6D0(xf2.q, localCenter), xf2.p);
            __m128 dc = sub_0000000141110BB0(c2, c1);
            __m128 da = sub_00000001414DD850(xf1.q, xf2.q, bcVec4A_One);
            __m128 v = sub_00000001414DCC20(invTimeStep, dc);
            __m128 w = sub_00000001414DCC20(invTimeStep, da);
            __m128 s1 = bcVec4A_Zero;
            if (dmGT(bcLenSquared3(dc), maxTranslation2))
            {
                s1 = bcVec4A_One;
            }
            __m128 s2 = bcVec4A_Zero;
            if (dmGT(bcLenSquared3(da), maxRotation2))
            {
                s2 = bcVec4A_One;
            }
            __m128 alpha = sub_0000000141805290(s2, s1, blend);
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT(dmLE(bcVec4A_Zero, alpha) && dmLE(alpha, bcVec4A_One));
            if (dmGTZ(alpha) && dmGTZ(blend))
            {
                __m128 q = sub_0000000141110BF0(xf1.q, sub_00000001414DCC20(alpha, sub_0000000141110BB0(xf2.q, xf1.q)));
                if (bcIsZeroSafe4(q))
                {
                    q = sub_00000001418037B0(q);
                }
                else
                {
                    q = xf1.q;
                }
                __m128 c = sub_0000000141110BF0(c1, sub_00000001414DCC20(alpha, sub_0000000141110BB0(c2, c1)));
                __m128 p = sub_0000000141110BB0(c, sub_00000001414DD6D0(q, localCenter));
                dmTransform xf;
                xf.q = q;
                xf.p = sub_0000000141110BF0(p, entityFrame.p);
                sub_000000014186A320(bodyId, xf);
                __m128 dq = sub_00000001414DD330(q, invQ1);
                dq = sub_00000001418037B0(dq);
                body->m_offset.q = dq;
                body->m_offset.p = sub_0000000141110BB0(p, sub_00000001414DD6D0(dq, xf1.p));
                body->m_hasOffset = true;
                w = sub_00000001414DD850(q, xf2.q, invTimeStep);
                v = sub_00000001414DCC20(invTimeStep, sub_0000000141110BB0(c2, c));
            }
            else
            {
                body->m_offset.p = bcVec4A_Zero;
                body->m_offset.q = g_0000000145FF2720;
                body->m_hasOffset = false;
            }
            sub_000000014186B000(bodyId, w);
            sub_000000014186ACE0(bodyId, v);
            continue;
        }
#line 979 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT(bodyType == dm_dynamicBody);
        if (body->m_parentIndex == -1)
        {
            body->m_rootIndex = -1;
            continue;
        }
#line 988 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT(0 <= body->m_parentIndex && body->m_parentIndex < bodyCount);
        if (m_blend < 0.95f)
        {
            float ratio = 1.0f / (1.0f - m_blend);
            dmJointId jointId = sub_00000001418694E0(bodyId);
            while (sub_00000001414DCBC0(jointId, g_0000000145FF2698))
            {
                sub_0000000141842FD0(jointId, bcVec4A_Zero, ratio, m_friction);
                jointId = sub_00000001418696B0(jointId);
            }
        }
        char rootIndex = m_bodies.sub_0000000141858020(body->m_parentIndex).m_rootIndex;
        body->m_rootIndex = rootIndex;
        if (rootIndex >= 0 && rootIndex < bodyCount && m_bodies.sub_0000000141858020(rootIndex).m_hasOffset)
        {
            dmTransform xf;
            xf.p = sub_0000000141110BB0(sub_000000014186AB80(bodyId), entityFrame.p);
            xf.q = sub_000000014186AA20(bodyId);
            xf = sub_0000000141803630(m_bodies.sub_0000000141858020(rootIndex).m_offset, xf);
            dmTransform worldXf;
            worldXf.q = xf.q;
            worldXf.p = sub_0000000141110BF0(xf.p, entityFrame.p);
            sub_000000014186A320(bodyId, worldXf);
        }
        }
    }
    }
}
