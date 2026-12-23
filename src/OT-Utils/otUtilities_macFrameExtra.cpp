/*
 * Ergaenzungen zu openthread/examples/platforms/utils/mac_frame.cpp (Upstream),
 * die der samr21-Radiotreiber fuer das fruehe Adressfeld-Lesen braucht.
 */
#include <openthread/platform/radio.h>

#include "mac_frame.h"
#include "otUtilities_macFrameExtra.h"
#include "mac/mac_frame.hpp"

using namespace ot;

bool otMacFrameIsSrcPanIdPresent(const otRadioFrame *aFrame)
{
    Mac::Frame::ParseInfo info;
    if (info.ParseFrom(*static_cast<const Mac::Frame *>(aFrame), Mac::Frame::kParseAddrFields) != kErrorNone)
    {
        return false;
    }
    return info.mPanIds.IsSourcePresent();
}

bool otMacFrameIsDstPanIdPresent(const otRadioFrame *aFrame)
{
    Mac::Frame::ParseInfo info;
    if (info.ParseFrom(*static_cast<const Mac::Frame *>(aFrame), Mac::Frame::kParseAddrFields) != kErrorNone)
    {
        return false;
    }
    return info.mPanIds.IsDestinationPresent();
}
