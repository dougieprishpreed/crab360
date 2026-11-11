// Twitch poll labels on the pickers.  The console has no Twitch polls, but their labels are in the pickers' layouts and
// the game hides them whenever it shows a card or cleans up a poll (CleanupPoll), so the port keeps that part.
//
//   PollChosenPercentageFeedbackUI -> a card's / button's "x% of the votes" label (C#-ok: SetPercentage: Twitch polls)
//   TwitchPollCountdownUI          -> the poll's countdown and votes panel (C#-ok: StartTracking and its poll events)
#ifndef CRAB_GAME_UI_POLL_FEEDBACK_H
#define CRAB_GAME_UI_POLL_FEEDBACK_H

#include "ui_common.h"

namespace crab {

// Twitch.UI.PollChosenPercentageFeedbackUI
class PollChosenPercentageFeedbackUI : public Component {
    CRAB_DECLARE_COMPONENT(PollChosenPercentageFeedbackUI)
public:
    void load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }
    void Hide() { gameObject()->setActive(false); }
};

// Twitch.UI.TwitchPollCountdownUI (its Hide is PollChosenPercentageFeedbackUI's: the same code)
class TwitchPollCountdownUI : public Component {
    CRAB_DECLARE_COMPONENT(TwitchPollCountdownUI)
public:
    void load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }
    void Hide() { gameObject()->setActive(false); }
};

} // namespace crab

#endif
