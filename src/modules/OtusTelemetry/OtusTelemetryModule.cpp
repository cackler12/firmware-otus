#include "OtusTelemetryModule.h"
#include "Default.h"
#include "MeshService.h"
#include "NodeDB.h"
#include "NodeStatus.h"
#include "Router.h"
#include "TransmitHistory.h"
#include "UptimeClock.h"
#include "configuration.h"
#include "gps/RTC.h"
#include "main.h"
#include <Throttle.h>

OtusTelemetryModule *otusTelemetryModule;

bool OtusTelemetryModule::handleReceivedProtobuf(const meshtastic_MeshPacket &mp, meshtastic_User *pptr)
{

}

bool OtusTelemetryModule::sendOtusTelemetry(NodeNum dest, bool wantReplies, uint8_t channel, bool _shorterTimeout)
{
    
}

void OtusTelemetryModule::triggerImmediateNodeInfoCheck()
{
    LOG_DEBUG("NodeInfo: scheduling immediate periodic check");
    setIntervalFromNow(0);
}

meshtastic_MeshPacket *OtusTelemetryModule::allocReply()
{
    
}

void OtusTelemetryModule::pruneLastNodeInfoCache()
{

}

OtusTelemetryModule::OtusTelemetryModule()
    : ProtobufModule("nodeinfo", meshtastic_PortNum_NODEINFO_APP, &meshtastic_User_msg), concurrency::OSThread("NodeInfo")
{
    isPromiscuous = true; // We always want to update our nodedb, even if we are sniffing on others

    setIntervalFromNow(setStartDelay()); // Send our initial owner announcement 30 seconds
                                         // after we start (to give network time to setup)
}

int32_t OtusTelemetryModule::runOnce()
{

}